/*
 * Copyright 2018 Richard Hughes <richard@hughsie.com>
 * Copyright 2026 Joshua Dickens <joshua.dickens@wacom.com>
 *
 * SPDX-License-Identifier: LGPL-2.1-or-later
 */

 #include "config.h"

#include <string.h>

#include "fu-wacom-usb-common.h"
#include "fu-wacom-usb-device.h"
#include "fu-wacom-usb-module-external-flash.h"
#include "fu-wacom-usb-struct.h"

struct _FuWacomUsbModuleExternalFlash {
	FuWacomUsbModule parent_instance;
};

G_DEFINE_TYPE(FuWacomUsbModuleExternalFlash,
	      fu_wacom_usb_module_external_flash,
	      FU_TYPE_WACOM_USB_MODULE)



static void
fu_wacom_usb_module_external_flash_init(FuWacomUsbModuleExternalFlash *self)
{
	fu_device_add_flag(FU_DEVICE(self), FWUPD_DEVICE_FLAG_UPDATABLE);
	fu_device_set_install_duration(FU_DEVICE(self), 15);
}

static void
fu_wacom_usb_module_external_flash_class_init(FuWacomUsbModuleExternalFlashClass *klass)
{
	FuDeviceClass *device_class = FU_DEVICE_CLASS(klass);
	device_class->write_firmware = fu_wacom_usb_module_external_flash_write_firmware;
	device_class->prepare_firmware = fu_wacom_usb_module_external_flash_prepare_firmware;
}

FuWacomUsbModule *
fu_wacom_usb_module_external_flash_new(FuDevice *proxy)
{
	FuWacomUsbModule *module = NULL;
	module = g_object_new(FU_TYPE_WACOM_USB_MODULE_EXTERNAL_FLASH,
			      "proxy",
			      proxy,
			      "fw-type",
			      FU_WACOM_USB_MODULE_FW_TYPE_EXTERNAL_FLASH,
			      NULL);
	return module;
}