// Source exposure: mixed (the pinned image listing and its run-time type information; through NiPointer.h, NiRefObject_263330.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiCollisionObject, bhkNiCollisionObject: EXE_RTTI
// g_count3337730, unk08, unk18, unk20: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/NiPointer.h"
#include "gamebryo/nimain/NiRefObject_263330.h"

extern long g_count3337730;

// The base; only what this constructor needs is declared.
class NiCollisionObject
{
public:
    NiCollisionObject(void* a_arg1);  // callee at 0x156aec0
    virtual ~NiCollisionObject();

    std::uint8_t unk08[0x10];  // 08
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    bhkNiCollisionObject(void* a_arg1);
    ~bhkNiCollisionObject() override;

    std::uint16_t          unk18;  // 18
    NiPointer<NiRefObject> unk20;  // 20
};
