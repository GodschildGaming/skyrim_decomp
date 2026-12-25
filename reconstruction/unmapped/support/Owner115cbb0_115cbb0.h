// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner115cbb0, Source115cbb0, Target115cbb0, Owner115cbb0::Function115cbb0: GUESS(low) STANDIN; only what the code uses is declared
// unk00, unk20, unk24, unk28, unk2C, unk30, unk38, unk40, unk48, unk50, unk70, unk78, a_source, a_target, target: GUESS(low); placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of the object the owner is set up from: the function reads unk20, unk24 and unk30; unk00 and unk28 only keep the offsets.
struct Source115cbb0
{
    std::uint64_t unk00[4];  // 00
    std::uint8_t unk20;      // 20
    std::uint32_t unk24;     // 24
    std::uint64_t unk28;     // 28
    void* unk30;             // 30
};
static_assert(offsetof(Source115cbb0, unk30) == 0x30, "Source115cbb0::unk30 offset");

// Partial view of the object the owner points into: only the member whose address the function takes.
struct Target115cbb0
{
    std::uint64_t unk00[4];  // 00
    std::uint64_t unk20;     // 20
};
static_assert(offsetof(Target115cbb0, unk20) == 0x20, "Target115cbb0::unk20 offset");

class Owner115cbb0
{
public:
    // Sets this object up from the source: unk28 becomes 1.0 and unk2C zero, the source's pointer goes into unk40 and
    // unk48, its number into unk70, and the source itself into unk38 and unk30. unk78 points at the target's member
    // when the source's unk20 is not zero and there is a target, otherwise it is null.
    void Function115cbb0(Source115cbb0* a_source, Target115cbb0* a_target);

    std::uint64_t unk00[5];      // 00
    float unk28;                 // 28
    std::uint8_t unk2C;          // 2C
    Source115cbb0* unk30;        // 30
    Source115cbb0* unk38;        // 38
    void* unk40;                 // 40
    void* unk48;                 // 48
    std::uint64_t unk50[4];      // 50
    std::uint32_t unk70;         // 70
    std::uint64_t* unk78;        // 78
};
static_assert(offsetof(Owner115cbb0, unk78) == 0x78, "Owner115cbb0::unk78 offset");
