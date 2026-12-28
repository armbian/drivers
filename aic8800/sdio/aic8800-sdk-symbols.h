/* SPDX-License-Identifier: GPL-2.0 */
/*
 * The SDK exports short, generic names, and several of them from both the SDIO
 * and the USB drivers. Give the exported ones a prefix for this bus.
 */
#ifndef __AIC8800_SDK_SDIO_SYMBOLS_H
#define __AIC8800_SDK_SDIO_SYMBOLS_H

#define aicbsp_get_feature aic8800_sdk_sdio_aicbsp_get_feature
#define aicbsp_get_load_fw_in_fdrv aic8800_sdk_sdio_aicbsp_get_load_fw_in_fdrv
#define aicbsp_resv_mem_alloc_skb aic8800_sdk_sdio_aicbsp_resv_mem_alloc_skb
#define aicbsp_resv_mem_kfree_skb aic8800_sdk_sdio_aicbsp_resv_mem_kfree_skb
#define aicbsp_set_subsys aic8800_sdk_sdio_aicbsp_set_subsys
#define aicwf_prealloc_txq_alloc aic8800_sdk_sdio_aicwf_prealloc_txq_alloc
#define btchr_external_write aic8800_sdk_sdio_btchr_external_write
#define dpd_res aic8800_sdk_sdio_dpd_res
#define get_adap_test aic8800_sdk_sdio_get_adap_test
#define get_fdrv_no_reg_sdio aic8800_sdk_sdio_get_fdrv_no_reg_sdio
#define get_fw_path aic8800_sdk_sdio_get_fw_path
#define get_sdio_func aic8800_sdk_sdio_get_sdio_func
#define get_testmode aic8800_sdk_sdio_get_testmode
#define is_file_exist aic8800_sdk_sdio_is_file_exist
#define loft_res_local aic8800_sdk_sdio_loft_res_local
#define set_irq_handler aic8800_sdk_sdio_set_irq_handler

#endif
