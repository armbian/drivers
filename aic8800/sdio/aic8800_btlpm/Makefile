# SPDX-License-Identifier: GPL-2.0
ccflags-y += -include $(src)/../aic8800-sdk-symbols.h
ccflags-y += -I$(src)/../aic8800_bsp
ccflags-y += -DAIC_TRACE_INCLUDE_PATH=$(src)
# Vendor code: these would fail builds with CONFIG_WERROR
ccflags-y += -Wno-error -Wno-implicit-fallthrough -Wno-missing-prototypes -Wno-missing-declarations
ccflags-y += -Wno-unused-variable -Wno-unused-function -Wno-expansion-to-defined

obj-$(CONFIG_AIC8800_SDK_SDIO) += aic8800_btlpm_sdio.o
aic8800_btlpm_sdio-y := aic_bluetooth_main.o rfkill.o
