// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadOrderEntry_1601b10, LoadOrderEntry_1601b10::Function1601b10, LoadOrderEntry_1601b10::unk00, LoadOrderEntry_1601b10::unk50, LoadOrderEntry_1601b10::unk54, LoadOrderEntry_1601b10::unk88, LoadOrderEntry_1601b10::unk90, LoadOrderEntry_1601b10::unk98, LoadOrderEntry_1601b10::unk99, LoadOrderEntry_1601b10::entry: GUESS(low) STANDIN; owner and members guessed from the neighbouring constructor 0x1601950, which installs the table of LoadOrderEntry and clears the pointer at 0xA0
// EntryData_1601b10, EntryData_1601b10::unk00, EntryData_1601b10::unkD8, EntryData_1601b10::unkD9, EntryData_1601b10::unkE1, EntryData_1601b10::unkE2: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the object that the entry describes, up to the last byte that is read.
struct EntryData_1601b10
{
    std::uint8_t unk00[0xD8];  // 00
    std::uint8_t unkD8;        // D8
    std::uint8_t unkD9[0x08];  // D9
    std::uint8_t unkE1;        // E1
    std::uint8_t unkE2;        // E2
};
static_assert(offsetof(EntryData_1601b10, unkD8) == 0xD8, "EntryData_1601b10::unkD8 offset");
static_assert(offsetof(EntryData_1601b10, unkE1) == 0xE1, "EntryData_1601b10::unkE1 offset");
static_assert(offsetof(EntryData_1601b10, unkE2) == 0xE2, "EntryData_1601b10::unkE2 offset");

// A partial view of the entry. The merged view of 0x1601b50 declares whole words over the bytes read here.
class LoadOrderEntry_1601b10
{
public:
    std::uint8_t Function1601b10() const;  // compared: 0x1601b10

    std::uint8_t unk00[0x50];  // 00
    std::uint32_t unk50;       // 50
    std::uint8_t unk54[0x34];  // 54
    std::uint64_t unk88;       // 88
    std::uint64_t unk90;       // 90
    std::uint8_t unk98;        // 98
    std::uint8_t unk99[0x07];  // 99
    EntryData_1601b10* entry;  // A0
};
static_assert(offsetof(LoadOrderEntry_1601b10, entry) == 0xA0, "LoadOrderEntry_1601b10::entry offset");
