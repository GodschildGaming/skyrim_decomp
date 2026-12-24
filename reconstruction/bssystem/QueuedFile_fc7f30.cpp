// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0xfc7a10.
// SPDX-License-Identifier: CC0-1.0
// 0xfc7f30 QueuedFile::Functionfc7f30
// CI hash: 0xfc7f30 ?Functionfc7f30@QueuedFile@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0xfc7a10 (bssystem/QueuedFile_fc7a10)
#include "QueuedFile_fc7f30.h"

// Returns the first word of the children record, or zero when the file has none.
std::uint32_t QueuedFile::Functionfc7f30() const
{
    if (children) {
        return children->unk00;
    }
    return 0;
}
