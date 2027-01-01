// SPDX-License-Identifier: BSD-2-Clause-Patent
#ifndef DARWIN_BOOT_LOGO_H_
#define DARWIN_BOOT_LOGO_H_

#include <Uefi.h>

#define DARWIN_BOOT_LOGO_WIDTH   291
#define DARWIN_BOOT_LOGO_HEIGHT  360

extern CONST UINT32 mDarwinBootLogoTexture[DARWIN_BOOT_LOGO_HEIGHT * DARWIN_BOOT_LOGO_WIDTH / 4];

#endif
