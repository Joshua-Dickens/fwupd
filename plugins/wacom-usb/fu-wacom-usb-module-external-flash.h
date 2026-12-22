/*
 * Copyright 2018 Richard Hughes <richard@hughsie.com>
 * Copyright 2026 Joshua Dickens <joshua.dickens@wacom.com>
 *
 * SPDX-License-Identifier: LGPL-2.1-or-later
 */

#pragma once

#include "fu-wacom-usb-module.h"

#define FU_TYPE_WACOM_USB_MODULE_EXTERNAL_FLASH (fu_wacom_usb_module_external_flash_get_type())
G_DECLARE_FINAL_TYPE(FuWacomUsbModuleExternalFlash,
		     fu_wacom_usb_module_external_flash,
		     FU,
		     WACOM_USB_MODULE_EXTERNAL_FLASH,
		     FuWacomUsbModule)
#define FU_WACOM_USB_MODULE_CHUNK_SIZE 128

FuWacomUsbModule *
fu_wacom_usb_module_external_flash_new(FuDevice *proxy);