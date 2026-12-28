# SPDX-License-Identifier: GPL-2.0
# The feature switches are fixed in this header, not in Kconfig
ccflags-y += -include $(src)/aic8800-sdk-config.h
ccflags-y += -include $(src)/../aic8800-sdk-symbols.h
# Vendor code: these would fail builds with CONFIG_WERROR
ccflags-y += -Wno-error -Wno-implicit-fallthrough -Wno-missing-prototypes -Wno-missing-declarations
ccflags-y += -Wno-unused-variable -Wno-unused-function -Wno-expansion-to-defined

obj-$(CONFIG_AIC8800_SDK_BTUSB) += aic_btusb_usb.o
aic_btusb_usb-y := aic_btusb.o
