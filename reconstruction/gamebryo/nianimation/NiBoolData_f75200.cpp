// Source exposure: mixed (CrashLogger PDB class name; pinned image listing; repo declarations; Fallout 4 symbol file name).
// Code origin: original reconstruction; the key tables and the base class come from reconstruction/gamebryo/nimain/NiTransformData_f70c60.h.
// SPDX-License-Identifier: CC0-1.0
// 0xf75200 NiBoolData::ReplaceKeys
// CI hash: 0xf75200 ?ReplaceKeys@NiBoolData@@QEAAXPEAVNiBoolKey@@IW4KeyType@@@Z
// Adapted bodies: none
#include "NiBoolData_f75200.h"

// Deletes the current keys and takes over the new array; an empty array clears every field.
void NiBoolData::ReplaceKeys(NiBoolKey* a_keys, std::uint32_t a_numKeys, KeyType a_type)
{
    if (keys != nullptr) {
        g_keyDeleteTable[kBoolKeys][type](keys);
    }
    if (a_keys != nullptr && a_numKeys != 0) {
        keySize = g_keySizeTable[kBoolKeys][a_type];
        numKeys = a_numKeys;
        keys = a_keys;
        type = a_type;
    } else {
        keySize = 0;
        numKeys = 0;
        keys = nullptr;
        type = static_cast<KeyType>(0);
    }
}
