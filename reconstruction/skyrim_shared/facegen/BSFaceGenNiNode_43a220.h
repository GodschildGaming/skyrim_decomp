// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenNiNode, BSDynamicTriShape: EXE_RTTI
// AsTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenNiNode_43a220, FaceShape_43a220, FaceTargets_43a220, FindFaceTargets_43b2e0, Function43a220, HasTarget, SlotNN: GUESS(low)
// expressions, unk29, phonemes, blink, kNone, unk00, children, unk120, childCount, a_shape, a_kind, a_index: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class FaceShape_43a220
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual FaceShape_43a220* AsTriShape();  // 09
};

// For each face target of a shape, the place of its data, or kNone.
struct FaceTargets_43a220
{
    static constexpr std::int8_t kNone = -1;

    // Tells whether the shape has data for target a_index of one of the four kinds.
    bool HasTarget(std::int32_t a_kind, std::int32_t a_index) const
    {
        switch (a_kind) {
        case 0:
            return static_cast<std::uint32_t>(a_index) <= 15 && phonemes[a_index] != kNone;
        case 1:
            return static_cast<std::uint32_t>(a_index) <= 16 && expressions[a_index] != kNone;
        case 2:
            return static_cast<std::uint32_t>(a_index) <= 16 && unk29[a_index] != kNone;
        case 3:
            return static_cast<std::uint32_t>(a_index) <= 0 && blink[a_index] != kNone;
        default:
            return true;
        }
    }

    std::uint8_t unk00[0x18];      // 00
    std::int8_t  expressions[17];  // 18
    std::int8_t  unk29[17];        // 29
    std::int8_t  phonemes[16];     // 3A
    std::int8_t  blink[1];         // 4A
};
static_assert(offsetof(FaceTargets_43a220, unk29) == 0x29, "unk29 offset");
static_assert(offsetof(FaceTargets_43a220, phonemes) == 0x3A, "phonemes offset");
static_assert(offsetof(FaceTargets_43a220, blink) == 0x4A, "blink offset");

FaceTargets_43a220* FindFaceTargets_43b2e0(FaceShape_43a220* a_shape);  // callee at 0x43b2e0, declared only

// A view of BSFaceGenNiNode: the merged views type its children by a hand-made function table or by other callees.
class BSFaceGenNiNode_43a220
{
public:
    // Tells whether every shape with face targets has data for one target.
    bool Function43a220(std::int32_t a_kind, std::int32_t a_index);  // compared: 0x43a220

    std::uint8_t       unk000[0x118];  // 000
    FaceShape_43a220** children;       // 118
    std::uint16_t      unk120;         // 120
    std::uint16_t      childCount;     // 122
};
static_assert(offsetof(BSFaceGenNiNode_43a220, children) == 0x118, "children offset");
static_assert(offsetof(BSFaceGenNiNode_43a220, childCount) == 0x122, "childCount offset");
