#!/usr/bin/env bash
# Check that the kernel build installed the modules of each driver.
# Usage: check-modules.sh <kernel build log> <driver folder>...
set -euo pipefail

log="${1:?Usage: check-modules.sh <kernel build log> <driver folder>...}"
shift

# Driver folder and the modules that its build makes.
declare -A modules=(
	[rtl8189es]="8189es"
	[rtl8189fs]="8189fs"
	[rtl8192eu]="8192eu"
	[rtl8723ds]="8723ds"
	[rtl8852bs]="8852bs"
	[uwe5622]="uwe5622_bsp_sdio sprdbt_tty sprdwl_ng"
	[swt6621s]="skw_sdio_lite swt6621s_wifi skwbt"
	[aic8800]="aic8800_bsp_sdio aic8800_fdrv_sdio aic8800_btlpm_sdio aic_load_fw_usb aic8800_fdrv_usb aic_btusb_usb"
)

[[ -r "${log}" ]] || {
	echo "::error::Cannot read the kernel build log: ${log}"
	exit 2
}

summary="${GITHUB_STEP_SUMMARY:-/dev/null}"
{
	echo "| Driver | Module | Result |"
	echo "|---|---|---|"
} >> "${summary}"

missing=0
for driver in "$@"; do
	[[ -n "${modules[${driver}]:-}" ]] || {
		echo "::error::No module list for driver: ${driver}"
		exit 2
	}
	for module in ${modules[${driver}]}; do
		if grep -q "INSTALL .*/${module}\.ko" "${log}"; then
			result="built"
			echo "${driver}: ${module}.ko built"
		else
			result="missing"
			missing=$((missing + 1))
			echo "::error::${driver}: ${module}.ko missing"
		fi
		echo "| ${driver} | ${module}.ko | ${result} |" >> "${summary}"
	done
done

if ((missing > 0)); then
	echo "::error::${missing} module(s) missing"
	exit 1
fi
echo "All modules built"
