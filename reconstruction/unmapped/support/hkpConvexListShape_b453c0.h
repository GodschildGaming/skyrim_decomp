// Source exposure: binary-analysis (the pinned image listing and the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpConvexListShape: EXE_RTTI STANDIN; the class name comes from the image's type information, only what the code uses is declared
// ShapeBaseb453c0, Recordb453c0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Func0F, unk00, packed, unk08, childShapes, kPackedHighBits: GUESS(low) STANDIN; the slots before 0F are declared as placeholders, and what else the code does not use is left out
// a_count, a_keys, a_out, childIndex, childKey, i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: one output record of sixteen bytes; only its last value is used here.
struct Recordb453c0
{
    std::uint32_t unk00[3];  // 00
    std::uint32_t packed;    // 0C
};
static_assert(sizeof(Recordb453c0) == 0x10, "Recordb453c0 size");

// guess: the shape interface as far as the slots up to 0F; the children of the list are used through it.
class ShapeBaseb453c0
{
public:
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
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    // guess: fills a_count records from the keys; the meaning of the keys and the records is not known.
    virtual void Func0F(const std::uint16_t* a_keys, std::int32_t a_count, Recordb453c0* a_out);  // 0F
};

class hkpConvexListShape : public ShapeBaseb453c0
{
public:
    // The bits that are set in the packed value of each record.
    static constexpr std::uint32_t kPackedHighBits = 0x3F000000;

    // For each key: the high byte picks a child shape, which is asked about the low byte alone; the record's packed value then keeps its low 16 bits, gets the child's index above bit 8 added and the high bits set.
    void Func0F(const std::uint16_t* a_keys, std::int32_t a_count, Recordb453c0* a_out) override;  // 0F; compared: 0xb453c0

    std::uint64_t unk08[12];          // 08
    ShapeBaseb453c0** childShapes;    // 68
};
