// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the executable's run-time type information).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_7_o2.cpp:1455
// ArrayOfTuplesViewc635d0: STANDIN EXE_RTTI; the image names this class ArrayOfTuplesImplementation::View
// DataArrayc635d0, TupleArrayc635d0, SetReal, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D: GUESS(low) STANDIN
// unk08, unk00, owner, base, target: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The interface shared by the arrays of a data object; only the slot used here has a name.
class DataArrayc635d0
{
public:
    virtual void Unk00();                                    // 00
    virtual void Unk01();                                    // 01
    virtual void Unk02();                                    // 02
    virtual void Unk03();                                    // 03
    virtual void Unk04();                                    // 04
    virtual void Unk05();                                    // 05
    virtual void Unk06();                                    // 06
    virtual void Unk07();                                    // 07
    virtual void Unk08();                                    // 08
    virtual void Unk09();                                    // 09
    virtual void Unk0A();                                    // 0A
    virtual void Unk0B();                                    // 0B
    virtual void Unk0C();                                    // 0C
    virtual void Unk0D();                                    // 0D
    virtual void SetReal(std::int32_t a_index, float a_value);  // 0E

    std::uint64_t unk08;  // 08
};

// The array of tuples; the values of all tuples stand one after another in one array.
struct TupleArrayc635d0
{
    std::uint64_t    unk00[2];  // 00
    DataArrayc635d0* target;    // 10
};

// One tuple of the array, seen as an array of its own.
class ArrayOfTuplesViewc635d0 : public DataArrayc635d0
{
public:
    void SetReal(std::int32_t a_index, float a_value) override;  // 0E

    TupleArrayc635d0* owner;  // 10
    std::int32_t      base;   // 18
};
static_assert(offsetof(ArrayOfTuplesViewc635d0, base) == 0x18, "base offset");
