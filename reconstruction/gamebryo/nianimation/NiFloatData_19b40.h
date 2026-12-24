// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiFloatData, NiFloatData::ctor, NiFloatData::~NiFloatData, numKeys, keys, keyType, keySize: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFloatData_19b40: STANDIN GUESS(low); a view of NiFloatData, whose name the vftable's run-time type information gives
// g_floatData_31a5b20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiFloatData_2a8ab0.h"

// The merged NiFloatData in NiFloatData_2a8ab0.h does not declare the destructor, and the merged ColorDataLeaff60ca0 has no constructor.
class NiFloatData_19b40 : public NiObject
{
public:
    NiFloatData_19b40();            // callee at 0x2a8ab0
    ~NiFloatData_19b40() override;  // callee at 0xf60ca0

    std::uint32_t numKeys;  // 10
    void*         keys;     // 18
    std::uint32_t keyType;  // 20
    std::uint8_t  keySize;  // 24
};
static_assert(offsetof(NiFloatData_19b40, keys) == 0x18, "NiFloatData_19b40::keys offset");
static_assert(offsetof(NiFloatData_19b40, keySize) == 0x24, "NiFloatData_19b40::keySize offset");
static_assert(sizeof(NiFloatData_19b40) == 0x28, "NiFloatData_19b40 size");

// The merged skyrim_shared/world/FreeFunction_2a6f30.h declares the same array as gKeyArrayA, with an element that has no constructor.
extern NiFloatData_19b40 g_floatData_31a5b20[3962];  // 0x31a5b20
