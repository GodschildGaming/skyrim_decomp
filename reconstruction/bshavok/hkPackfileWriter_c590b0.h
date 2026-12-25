// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkPointerMapStorage_b08ae0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkPackfileWriter: EXE_RTTI STANDIN; only what these functions need is declared
// ObjectInfo, unk00, state, unk24, Unk05, objects, objectIndex, replacements: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMapStorage_b08ae0.h"

struct ObjectInfo
{
    std::uint8_t unk00[0x20];  // 00
    std::int32_t state;        // 20
    std::uint8_t unk24[0x4];   // 24
};

class hkPackfileWriter : public hkReferencedObject
{
public:
    virtual void Unk05(const void* a_object, const char* a_uid);

    hkArray<ObjectInfo> objects;       // 10
    hkPointerMapStorage objectIndex;   // 20
    hkPointerMapStorage replacements;  // 30
};
