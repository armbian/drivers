# Armbian drivers

Out-of-tree Linux kernel drivers that Armbian maintains. One folder per driver.

| Folder | Hardware | Source repository | Branch | Commit |
|---|---|---|---|---|
| `aic8800` | AICSemi AIC8800 (SDIO, USB, PCIe) | [radxa-pkg/aic8800](https://github.com/radxa-pkg/aic8800) | `main` | `d0b8883ce132` |
| `rtl8189es` | Realtek RTL8189ES | [EvilOlaf/rtl8189ES_linux](https://github.com/EvilOlaf/rtl8189ES_linux) | `master` | `5870357e6e9e` |
| `rtl8189fs` | Realtek RTL8189FS | [EvilOlaf/rtl8189ES_linux](https://github.com/EvilOlaf/rtl8189ES_linux) | `rtl8189fs` | `d5422bb0d088` |
| `rtl8192eu` | Realtek RTL8192EU | [EvilOlaf/rtl8192eu-linux-driver](https://github.com/EvilOlaf/rtl8192eu-linux-driver) | `realtek-4.4.x` | `02e13e85f63c` |
| `rtl8723ds` | Realtek RTL8723DS | [armbian/rtl8723ds](https://github.com/armbian/rtl8723ds) | `main` | `683037b7be3c` |
| `rtl8852bs` | Realtek RTL8852BS | [armbian/wifi-rtl8852bs](https://github.com/armbian/wifi-rtl8852bs) | `main` | `c895ffa95355` |
| `swt6621s` | Seekwave SV6160LITE (SWT6621S) | [retro98boy/swt6621s](https://github.com/retro98boy/swt6621s) | `main` | `e49829a89193` |
| `uwe5622` | Unisoc UWE5622 | [armbian/uwe5622](https://github.com/armbian/uwe5622) | `master` | `42f2b31c8e10` |

## History

Each folder holds the full git history of its source repository.
The import moved all paths into the folder, so commit IDs differ from the source.
Each imported commit names its source commit in an `Original-commit:` trailer.

Find the commit for a source commit ID:

    git log --grep=<source commit ID>

Import tool: `git filter-repo --to-subdirectory-filter <folder>`.

Firmware is never imported, not even in history: it belongs in
[armbian/firmware](https://github.com/armbian/firmware).
`swt6621s` was filtered with `git filter-repo --path swt6621s/firmware/ --invert-paths`.
`aic8800` keeps only the driver folders of its source, as `sdio/`, `usb/` and `pcie/`, without the
firmware that the SDK carries as C arrays (`aicwf_firmware_array.[ch]`) and as files (PCIe `deb/`).

## Notes

- `aic8800`: Radxa's `debian/patches` are commits on top of the import, and so are its open pull requests.
  The kernel build uses `sdio/` and `usb/`; `pcie/` is not wired in.
