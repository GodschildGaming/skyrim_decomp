// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiColorData, NiColorData::ctor, NiColorData::~NiColorData, numKeys, keys, keyType, keySize: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorData_19b00: STANDIN GUESS(low); a view of NiColorData, whose name the vftable's run-time type information gives
// g_colorData_31cc630: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiColorData_2a8a80.h"

// The merged NiColorData in NiColorData_2a8a80.h does not declare the destructor, and the merged ColorDataLeaff61f00 has no constructor.
class NiColorData_19b00 : public NiObject
{
public:
    NiColorData_19b00();            // callee at 0x2a8a80
    ~NiColorData_19b00() override;  // callee at 0xf61f00

    std::uint32_t numKeys;  // 10
    void*         keys;     // 18
    std::uint32_t keyType;  // 20
    std::uint8_t  keySize;  // 24
};
static_assert(offsetof(NiColorData_19b00, keys) == 0x18, "NiColorData_19b00::keys offset");
static_assert(offsetof(NiColorData_19b00, keySize) == 0x24, "NiColorData_19b00::keySize offset");
static_assert(sizeof(NiColorData_19b00) == 0x28, "NiColorData_19b00 size");

// The merged skyrim_shared/world/FreeFunction_2a6f30.h declares the same array as gKeyArrayB, with an element that has no constructor.
extern NiColorData_19b00 g_colorData_31cc630[273];  // 0x31cc630
