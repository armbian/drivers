# SPDX-License-Identifier: GPL-2.0
# The feature switches are fixed in this header, not in Kconfig
ccflags-y += -include $(src)/aic8800-sdk-config.h
ccflags-y += -include $(src)/../aic8800-sdk-symbols.h
# Vendor code: these would fail builds with CONFIG_WERROR
ccflags-y += -Wno-error -Wno-implicit-fallthrough -Wno-missing-prototypes -Wno-missing-declarations
ccflags-y += -Wno-unused-variable -Wno-unused-function -Wno-expansion-to-defined

obj-$(CONFIG_AIC8800_SDK_SDIO) += aic8800_bsp_sdio.o
aic8800_bsp_sdio-y := \
	aic8800dc_compat.o \
	aic8800d80_compat.o \
	aic8800d80n_compat.o \
	aic8800d80x2_compat.o \
	aic_bsp_main.o \
	aic_bsp_driver.o \
	aicsdio.o \
	aicsdio_txrxif.o \
	md5.o \
	aicwf_txq_prealloc.o
