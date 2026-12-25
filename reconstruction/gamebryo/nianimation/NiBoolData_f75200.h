// Source exposure: mixed (CrashLogger PDB class name; pinned image listing; repo declarations; Fallout 4 symbol file name).
// Code origin: original reconstruction; the key tables and the base class come from reconstruction/gamebryo/nimain/NiTransformData_f70c60.h.
// SPDX-License-Identifier: CC0-1.0
// NiBoolData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBoolKey: SYMBOLS(fo4-pdb)
// ReplaceKeys, numKeys, keys, type, keySize, a_keys, a_numKeys, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiTransformData_f70c60.h"

class NiBoolKey;

class NiBoolData : public NiObject
{
public:
    void ReplaceKeys(NiBoolKey* a_keys, std::uint32_t a_numKeys, KeyType a_type);  // compared: 0xf75200

    std::uint32_t numKeys;  // 10
    NiBoolKey* keys;        // 18
    KeyType type;           // 20
    std::uint8_t keySize;   // 24
};
static_assert(offsetof(NiBoolData, keys) == 0x18, "NiBoolData::keys offset");
static_assert(sizeof(NiBoolData) == 0x28, "NiBoolData size");
