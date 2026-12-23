// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; hkBool through the included bshavok/hkBool.h, which draws on sibling declarations and the CrashLogger PDB layout).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaacb50 hkBufferedStreamWriter::seekTellSupported
// CI hash: 0xaacb50 ?seekTellSupported@hkBufferedStreamWriter@@UEAA?AUhkBool@@XZ
// Adapted bodies: none.
#include "hkBufferedStreamWriter_aacb50.h"

// Asks the wrapped stream when there is one; otherwise reports true.
hkBool hkBufferedStreamWriter::seekTellSupported()
{
    return stream ? stream->seekTellSupported() : hkBool(true);
}
