// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body is that of the merged deleting destructor unit UI_DialogDownloadCC_13efb0.cpp
// SPDX-License-Identifier: CC0-1.0
// 0x1610680 UI_DialogDownloadCC::~UI_DialogDownloadCC
// CI hash: 0x1610680 ??1UI_DialogDownloadCC@@UEAA@XZ
// Adapted bodies: UI_DialogDownloadCC::~UI_DialogDownloadCC, the same body as in the merged unit UI_DialogDownloadCC_13efb0.cpp
#include "UI_DialogDownloadCC_1610680.h"

// Clears the dialog instance pointer, releases the listed items and their storage, then hands over to the base destructor.
UI_DialogDownloadCC::~UI_DialogDownloadCC()
{
    g_downloadDialogInstance = nullptr;
    items.Clear();
}
