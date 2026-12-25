// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xed7f20 BSResource::CacheDrive::~CacheDrive
// 0xedaa90 BSResource::CacheDrive::~CacheDrive
// CI hash: 0xed7f20 ??1CacheDrive@BSResource@@UEAA@XZ
// CI hash: 0xedaa90 ??_GCacheDrive@BSResource@@UEAAPEAXI@Z
// Adapted bodies: none
#include "CacheDrive_edaa90.h"

namespace BSResource
{
    // Releases the shared state and unmounts the location.
    CacheDrive::~CacheDrive() {}
}
