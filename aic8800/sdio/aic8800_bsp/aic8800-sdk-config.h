/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Feature switches of aic8800_bsp_sdio, as the SDK's Makefile sets them for
 * a generic Linux platform.
 */
#ifndef __AIC8800_SDK_SDIO_BSP_CONFIG_H
#define __AIC8800_SDK_SDIO_BSP_CONFIG_H

#define AICWF_SDIO_SUPPORT	1
#define CONFIG_AMSDU_RX	1
#define CONFIG_DPD	1
#define CONFIG_FORCE_DPD_CALIB	1
#define CONFIG_LINK_DET_5G	1
#define CONFIG_PLATFORM_UBUNTU	1
#define CONFIG_PREALLOC_TXQ	1
#define CONFIG_RESV_MEM_SUPPORT	1
#define CONFIG_VRF_DCDC_MODE	1

#define CONFIG_AIC_FW_PATH	"/lib/firmware/aic8800_fw/SDIO"

#endif
