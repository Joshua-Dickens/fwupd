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