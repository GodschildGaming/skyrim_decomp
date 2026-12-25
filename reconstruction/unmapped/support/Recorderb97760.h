// Source exposure: mixed (the pinned image listing; through hkBool.h, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recorderb97760, Recorderb97760::WriteRecord, Intervalb97760, low, high, Datab97760, kDirectionCount, intervals, Recordb97760, hasId, id, data, nextRecord, depth, a_hasId, a_id: GUESS(low) STANDIN; the owner class is not identified
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40: GUESS(low)
// hkBool: declared in bshavok/hkBool.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkBool.h"

// The lower and the upper limit along one direction.
struct Intervalb97760
{
    float low;   // 00
    float high;  // 04
};

// A volume with limits along 13 directions; the caller at 0xb96bd0 narrows one of them at a time.
struct Datab97760
{
    static constexpr int kDirectionCount = 13;

    Intervalb97760 intervals[kDirectionCount];  // 00
};
static_assert(sizeof(Datab97760) == 0x68, "Datab97760 size");

struct Recordb97760
{
    Datab97760    data;   // 00
    std::uint32_t id;     // 68 only written when hasId is set
    std::uint8_t  depth;  // 6C
    hkBool        hasId;  // 6D
};
static_assert(sizeof(Recordb97760) == 0x70, "the distance between two records");

// A partial view of the class that owns the function.
class Recorderb97760
{
public:
    void WriteRecord(hkBool a_hasId, std::uint32_t a_id);

    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    std::uint64_t unk28;       // 28
    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    std::uint64_t unk40;       // 40
    Recordb97760* nextRecord;  // 48
    Datab97760    data;        // 50
    std::uint32_t depth;       // B8; the caller at 0xb96bd0 counts it up and down as it goes deeper
};
static_assert(offsetof(Recorderb97760, depth) == 0xB8, "depth offset");
