// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpKeyframedRigidMotion: EXE_RTTI
// Motionb66f80: EXE_RTTI STANDIN; hkpMotion, whose merged declarations have no constructor
// type, inertiaAndMassInv, savedMotion, savedQualityTypeIndex, kKeyframed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk11, unkE0, unk132, a_position, a_rotation, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"
#include "hkVector4.h"

class Motionb66f80 : public hkReferencedObjectInlineView
{
public:
    static constexpr std::uint8_t kKeyframed = 4;

    Motionb66f80(const hkVector4& a_position, const hkVector4& a_rotation, bool a_flag);  // callee at 0xb4f3d0, declared only
    ~Motionb66f80() override;

    std::uint8_t  type;                   // 010
    std::uint8_t  unk11[0xBF];            // 011
    hkVector4     inertiaAndMassInv;      // 0D0
    hkVector4     unkE0[4];               // 0E0
    std::uint64_t unk120;                 // 120
    void*         savedMotion;            // 128
    std::uint16_t savedQualityTypeIndex;  // 130
    std::uint16_t unk132[7];              // 132
};
static_assert(offsetof(Motionb66f80, inertiaAndMassInv) == 0xD0, "inertiaAndMassInv offset");
static_assert(offsetof(Motionb66f80, savedMotion) == 0x128, "savedMotion offset");
static_assert(sizeof(Motionb66f80) == 0x140, "the size of the merged hkpMotion");

// A motion that only its owner changes.
class hkpKeyframedRigidMotion : public Motionb66f80
{
public:
    hkpKeyframedRigidMotion(const hkVector4& a_position, const hkVector4& a_rotation);  // compared: 0xb66f80
    ~hkpKeyframedRigidMotion() override;
};
