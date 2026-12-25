// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header; the same statements as the matched 0xc009e0 (unmapped/support/Objc009e0).
// SPDX-License-Identifier: CC0-1.0
// Ownerc00820, EntryArray, EntryA, EntryB, EntryC, EntryD, EntryE, WriteEntriesA, WriteEntriesB, WriteEntriesC, WriteEntriesD, WriteEntriesE, Align, Write16, Write32: GUESS(low) STANDIN; the class is not known; it writes the entries of arrays one after the other
// entries, count, value, unk00, unk02, unk04, unk06, unk08, unk12, a_array, a_alignment, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// An array of entries and their number.
template <class T>
struct EntryArray
{
    T*           entries;  // 00
    std::int32_t count;    // 08
};

struct EntryA
{
    std::uint32_t unk00;  // 00
    std::uint16_t value;  // 04
    std::uint16_t unk06;  // 06
};
static_assert(sizeof(EntryA) == 0x8, "EntryA size");

struct EntryB
{
    std::uint64_t unk00[2];  // 00
    std::uint16_t value;     // 10
    std::uint16_t unk12[7];  // 12
};
static_assert(sizeof(EntryB) == 0x20, "EntryB size");

struct EntryC
{
    std::uint32_t unk00[2];  // 00
    std::uint16_t unk08;     // 08
    std::uint16_t value;     // 0A
};
static_assert(sizeof(EntryC) == 0xC, "EntryC size");

struct EntryD
{
    std::uint16_t unk00;  // 00
    std::uint16_t value;  // 02
};
static_assert(sizeof(EntryD) == 0x4, "EntryD size");

struct EntryE
{
    std::uint32_t value;     // 00
    std::uint32_t unk04[2];  // 04
};
static_assert(sizeof(EntryE) == 0xC, "EntryE size");

// Writes one value of each entry of an array to a stream; its members are not declared.
class Ownerc00820
{
public:
    void WriteEntriesA(const EntryArray<EntryA>& a_array);  // compared: 0xc00820
    void WriteEntriesB(const EntryArray<EntryB>& a_array);  // compared: 0xc00890
    void WriteEntriesC(const EntryArray<EntryC>& a_array);  // compared: 0xc00900
    void WriteEntriesD(const EntryArray<EntryD>& a_array);  // compared: 0xc00970
    void WriteEntriesE(const EntryArray<EntryE>& a_array);  // compared: 0xc00ac0

    void Align(std::int32_t a_alignment);        // callee at 0xc005d0, declared only
    void Write16(const std::uint16_t* a_value);  // callee at 0xc00700, declared only
    void Write32(const std::uint32_t* a_value);  // callee at 0xc00760, declared only
};
