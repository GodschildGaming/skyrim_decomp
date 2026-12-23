// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; hkBool through the included bshavok/hkBool.h, which draws on sibling declarations and the CrashLogger PDB layout).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaacaf0 hkBufferedStreamWriter::isOk
// CI hash: 0xaacaf0 ?isOk@hkBufferedStreamWriter@@UEAA?AUhkBool@@XZ
// Adapted bodies: none.
#include "hkBufferedStreamWriter_aacaf0.h"

// Asks the wrapped stream when there is one; otherwise reports whether the two counters at 0x20 and 0x24 differ.
hkBool hkBufferedStreamWriter::isOk()
{
    return stream ? stream->isOk() : hkBool(unk20 != unk24);
}
