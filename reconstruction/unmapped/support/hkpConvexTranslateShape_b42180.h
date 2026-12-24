// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpConvexTranslateShape: EXE_RTTI STANDIN; partial view, only what the code uses is declared
// ShapeBaseb42180: GUESS(low); placeholder for the shape interface; slots 00 to 0D are unnamed placeholders
// hkpConvexTranslateShape::unk08, hkpConvexTranslateShape::innerShape, hkpConvexTranslateShape::unk38, hkpConvexTranslateShape::displacement, ShapeBaseb42180::Unk_00, ShapeBaseb42180::Vfunc0E: GUESS(low); placeholder names for the offsets and slots the code uses
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, a_arg, a_out: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// guess: shape interface; only the virtual slots up to the one the code calls are listed (not defined here).
class ShapeBaseb42180
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();

    // guess: adds a shape-dependent offset into the vector at a_out; a_arg is passed through unchanged.
    virtual void Vfunc0E(void* a_arg, __m128* a_out);
};

class hkpConvexTranslateShape : public ShapeBaseb42180
{
public:
    std::uint32_t unk08[10];  // 08: not touched by the code
    ShapeBaseb42180* innerShape;   // 30
    std::uint32_t unk38[2];   // 38: not touched by the code
    __m128 displacement;       // 40

    // Calls the wrapped shape's slot 0E, then adds this shape's displacement to the vector at a_out.
    virtual void Vfunc0E(void* a_arg, __m128* a_out) override;
};

static_assert(sizeof(hkpConvexTranslateShape) == 0x50, "layout");