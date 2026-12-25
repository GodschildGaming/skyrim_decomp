// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: the class and its destructor body follow the merged deleting twin 0x119920 (unmapped/support/DownloadProgressBar_119920).
// SPDX-License-Identifier: CC0-1.0
// 0x15c3cc0 DownloadProgressBar::~DownloadProgressBar
// CI hash: 0x15c3cc0 ??1DownloadProgressBar@@UEAA@XZ
// Adapted bodies: DownloadProgressBar::~DownloadProgressBar, from the merged unit unmapped/support/DownloadProgressBar_119920
#include "DownloadProgressBar_15c3cc0.h"

// Clears the entries, then the members release the entry storage and the text buffer before the base element goes.
DownloadProgressBar::~DownloadProgressBar()
{
    entries88.Clear();
}
