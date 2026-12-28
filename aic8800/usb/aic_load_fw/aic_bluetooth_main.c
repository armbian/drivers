#include <linux/module.h>
#include <linux/inetdevice.h>
#include <linux/version.h>

#include "aicwf_usb.h"
#include "rwnx_version_gen.h"
#include "aicwf_rx_prealloc.h"
#include "aicwf_debug.h"
#include "aicwf_txq_prealloc.h"


#define DRV_CONFIG_FW_NAME             "fw.bin"
#define DRV_DESCRIPTION  "AIC BLUETOOTH"
#define DRV_COPYRIGHT    "Copyright(c) 2015-2020 AICSemi"
#define DRV_AUTHOR       "AICSemi"
#define DRV_VERS_MOD "1.0"

int testmode = FW_NORMAL_MODE;
int adap_test = 0;
char paringid[100];
int n_para = 1;
int ble_scan_wakeup_reboot_time = 1000;
int aicwf_dbg_level = LOGERROR;
int flash_erase_len = 0x400000;
uint32_t ad_data_filter_mask = 0;
uint32_t gpio_num = 2;//default select gpiob2 for fw_wakeup_host
uint32_t gpio_dft_lvl = 0;//0:defalut pull down,  1:default pull up

module_param(aicwf_dbg_level, int, 0660);
module_param(ble_scan_wakeup_reboot_time, int, 0660);
module_param(testmode, int, 0660);
module_param(adap_test, int, 0660);
module_param_string(paringid, paringid, 100, 0660);
module_param(flash_erase_len, int, 0660);


static void aicsmac_driver_register(void)
{
    aicwf_usb_register();
}

static int __init aic_bluetooth_mod_init(void)
{
    printk("%s \n", __func__);
    printk("RELEASE DATE:%s \r\n", RELEASE_DATE);
#ifdef CONFIG_PREALLOC_RX_SKB
    aicwf_prealloc_init();
#endif

    aicsmac_driver_register();
    return 0;
}

static void __exit aic_bluetooth_mod_exit(void)
{
    printk("%s\n", __func__);
    aicwf_usb_exit();
    
#ifdef CONFIG_PREALLOC_RX_SKB
    aicwf_prealloc_exit();
#endif

#ifdef CONFIG_PREALLOC_TXQ
    aicwf_prealloc_txq_free();
#endif
}


module_init(aic_bluetooth_mod_init);
module_exit(aic_bluetooth_mod_exit);

MODULE_DESCRIPTION(DRV_DESCRIPTION);
MODULE_VERSION(DRV_VERS_MOD);
MODULE_AUTHOR(DRV_COPYRIGHT " " DRV_AUTHOR);
MODULE_LICENSE("GPL");


MODULE_FIRMWARE("aic8800/USB/aic8800/aic_userconfig.txt");
MODULE_FIRMWARE("aic8800/USB/aic8800D80/fmacfw_8800d80_h_u02.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80/fmacfw_8800d80_u02.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80/fw_adid_8800d80_u02.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80/fw_ble_scan_ad_filter.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80/fw_patch_8800d80_u02.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80/fw_patch_8800d80_u02_ext0.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80/fw_patch_table_8800d80_u02.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80/lmacfw_rf_8800d80_u02.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80X2/fmacfw_8800d80x2.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80X2/fw_adid_8800d80x2_u03.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80X2/fw_adid_8800d80x2_u05.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80X2/fw_patch_8800d80x2_u03.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80X2/fw_patch_8800d80x2_u05.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80X2/fw_patch_8800d80x2_u05_ext0.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80X2/fw_patch_8800d80x2_u05_ext1.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80X2/fw_patch_table_8800d80x2_u03.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80X2/fw_patch_table_8800d80x2_u05.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800D80X2/lmacfw_rf_8800d80x2.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800/fmacfw.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800/fmacfw_rf.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800/fw_adid.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800/fw_adid_u03.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800/fw_ble_scan.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800/fw_patch.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800/fw_patch_table.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800/fw_patch_table_u03.bin");
MODULE_FIRMWARE("aic8800/USB/aic8800/fw_patch_u03.bin");
