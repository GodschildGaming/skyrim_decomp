// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapePhantom, hkpCachingShapePhantom: EXE_RTTI
// hkpCachingShapePhantom::collisionDetails, hkpCachingShapePhantom::orderDirty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk4C, unk50: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

// The base; only what this constructor needs is declared.
class hkpShapePhantom
{
public:
    hkpShapePhantom(void* a_arg1, void* a_arg2);  // callee at 0xb65d80
    virtual ~hkpShapePhantom();

    std::uint8_t  unk08[0x44];  // 08
    std::uint32_t unk4C;  // 4C
    std::uint8_t  unk50[0x150];  // 50
};

class hkpCachingShapePhantom : public hkpShapePhantom
{
public:
    hkpCachingShapePhantom(void* a_arg1, void* a_arg2, std::uint32_t a_arg3);
    ~hkpCachingShapePhantom() override;

    hkArray<void*> collisionDetails;  // 1A0
    bool           orderDirty;  // 1B0
};
