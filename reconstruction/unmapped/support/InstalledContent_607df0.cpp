// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the class declarations and the destructor body are those of the merged unit 0x60ae60 (InstalledContent_60ae60), checked against the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// 0x607df0 InstalledContent::~InstalledContent
// CI hash: 0x607df0 ??1InstalledContent@@UEAA@XZ
// Adapted bodies: InstalledContent::~InstalledContent repeats the body of the merged unit 0x60ae60 (reconstruction/unmapped/support/InstalledContent_60ae60.cpp).
#include "InstalledContent_607df0.h"

// Calls the reset and shutdown functions, deletes the worker and leaves the event source.
InstalledContent::~InstalledContent()
{
    ResetState();
    ShutdownInstalledContent();
    delete worker20;
    GetInstalledContentDtorEventHolder()->source688.RemoveEventSink(this);
}
