/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Feature switches of aic_load_fw_usb, as the SDK's Makefile sets them for
 * a generic Linux platform.
 */
#ifndef __AIC8800_SDK_USB_LOAD_FW_CONFIG_H
#define __AIC8800_SDK_USB_LOAD_FW_CONFIG_H

#define AICWF_USB_SUPPORT	1
#define CONFIG_LINK_DET_5G	1
#define CONFIG_PLATFORM_UBUNTU	1
#define CONFIG_PREALLOC_RX_SKB	1
#define CONFIG_PREALLOC_TXQ	1
#define CONFIG_RFTEST	1
#define CONFIG_USB_BT	1
#define CONFIG_USB_MSG_EP	1

#endif
