// Source exposure: mixed (CrashLogger PDB names; through hkDataObjectDict_c5f680.h, Fallout 4 layout hints and sibling symbol-file names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc5fa60 hkDataObjectDict_c5fa60::GetReal (CrashLogger: hkDataObjectDict::sub_140B839C0)
// CI hash: 0xc5fa60 ?GetReal@hkDataObjectDict_c5fa60@@QEAAMPEBX@Z
// Adapted bodies: none.
#include "hkDataObjectDict_c5fa60.h"

// The number stored under a_key. The value field holds the number itself, not a pointer.
float hkDataObjectDict_c5fa60::GetReal(const void* a_key)
{
    FindResult result;
    FindMember(&result, a_key, kTypeReal);
    return *reinterpret_cast<const float*>(&memberData[result.index].value);
}
