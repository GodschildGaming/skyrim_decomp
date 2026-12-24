// Source exposure: binary-analysis (the pinned image listing and the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkDataArrayNative: EXE_RTTI STANDIN; class name from the image's type information; only what the code uses is declared
// hkDataArrayNative::Unk_00, hkDataArrayNative::Unk_01, hkDataArrayNative::Unk_02, hkDataArrayNative::Unk_03, hkDataArrayNative::Unk_04, hkDataArrayNative::Unk_05, hkDataArrayNative::Unk_06, hkDataArrayNative::Unk_07, hkDataArrayNative::Unk_08, hkDataArrayNative::Unk_09, hkDataArrayNative::Unk_0A: GUESS(low); placeholders for table slots before the compared one
// hkDataArrayNative::Function0B, hkDataArrayNative::ElementKind, hkDataArrayNative::data, hkDataArrayNative::stride, hkDataArrayNative::kind, hkDataArrayNative::unk08, hkDataArrayNative::unk10, hkDataArrayNative::unk20: GUESS(low); names for slot 0B, the element kinds and members at their offsets
// element, position: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

class hkDataArrayNative
{
public:
    // guess: kinds of stored element, named by the width of the value read, and by its sign where the code tells signed from unsigned apart.
    enum ElementKind : int
    {
        kSigned8A    = 1,
        kSigned8B    = 2,
        kSigned8C    = 3,
        kUnsigned8   = 4,
        kSigned16    = 5,
        kUnsigned16  = 6,
        kWord32A     = 7,
        kWord32B     = 8,
        kWord32C     = 9,
        kWord32D     = 10,
        kWord32E     = 0x1e
    };

    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A

    // Returns the element at the given position read as a 32-bit value according to the stored kind: signed or unsigned 8-bit and 16-bit values are widened, 32-bit kinds are returned as stored, and any other kind gives 0.
    virtual int Function0B(int position);  // 0B; compared: 0xc64da0

    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint8_t* data;    // 18
    std::uint32_t unk20;   // 20
    int           stride;  // 24
    int           kind;    // 28
};
static_assert(offsetof(hkDataArrayNative, data) == 0x18, "hkDataArrayNative::data offset");
static_assert(offsetof(hkDataArrayNative, stride) == 0x24, "hkDataArrayNative::stride offset");
static_assert(offsetof(hkDataArrayNative, kind) == 0x28, "hkDataArrayNative::kind offset");