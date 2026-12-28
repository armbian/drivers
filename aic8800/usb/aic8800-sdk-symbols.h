/* SPDX-License-Identifier: GPL-2.0 */
/*
 * The SDK exports short, generic names, and several of them from both the SDIO
 * and the USB drivers. Give the exported ones a prefix for this bus.
 */
#ifndef __AIC8800_SDK_USB_SYMBOLS_H
#define __AIC8800_SDK_USB_SYMBOLS_H

#define aicwf_prealloc_rxbuff_alloc aic8800_sdk_usb_aicwf_prealloc_rxbuff_alloc
#define aicwf_prealloc_rxbuff_free aic8800_sdk_usb_aicwf_prealloc_rxbuff_free
#define aicwf_prealloc_txq_alloc aic8800_sdk_usb_aicwf_prealloc_txq_alloc
#define aicwf_rxbuff_size_get aic8800_sdk_usb_aicwf_rxbuff_size_get
#define btchr_external_write aic8800_sdk_usb_btchr_external_write
#define get_adap_test aic8800_sdk_usb_get_adap_test
#define get_flash_bin_crc aic8800_sdk_usb_get_flash_bin_crc
#define get_flash_bin_size aic8800_sdk_usb_get_flash_bin_size
#define get_fw_path aic8800_sdk_usb_get_fw_path
#define get_hardware_info aic8800_sdk_usb_get_hardware_info
#define get_testmode aic8800_sdk_usb_get_testmode
#define get_userconfig_txpwr_idx aic8800_sdk_usb_get_userconfig_txpwr_idx
#define get_userconfig_txpwr_ofst aic8800_sdk_usb_get_userconfig_txpwr_ofst
#define get_userconfig_xtal_cap aic8800_sdk_usb_get_userconfig_xtal_cap
#define set_testmode aic8800_sdk_usb_set_testmode

#endif
