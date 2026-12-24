// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its matched twin 0x125e450 (reconstruction/unmapped/support/FreeFunction_125e450.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EntryPayload_125e490, EntryRecord_125e490, EntryTable_125e490, Function125e490: GUESS(low) STANDIN
// name, text38, text50, text60, payload, unk08, entries, unk230, count, a_table, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_125e450.h"

// The merged EntryPayload ends at the name; three more texts follow it.
struct EntryPayload_125e490
{
    std::uint8_t unk00[0x28];  // 00
    const char* name;          // 28
    std::uint8_t unk30[0x08];  // 30
    const char* text38;        // 38
    std::uint8_t unk40[0x10];  // 40
    const char* text50;        // 50
    std::uint8_t unk58[0x08];  // 58
    const char* text60;        // 60
};
static_assert(offsetof(EntryPayload_125e490, text38) == 0x38, "EntryPayload_125e490::text38 offset");
static_assert(offsetof(EntryPayload_125e490, text50) == 0x50, "EntryPayload_125e490::text50 offset");
static_assert(offsetof(EntryPayload_125e490, text60) == 0x60, "EntryPayload_125e490::text60 offset");

struct EntryRecord_125e490
{
    EntryPayload_125e490* payload;  // 00
    std::uint64_t unk08;            // 08
};

struct EntryTable_125e490
{
    std::uint8_t unk00[0x228];     // 000
    EntryRecord_125e490* entries;  // 228
    std::uint64_t unk230;          // 230
    std::uint32_t count;           // 238
};
static_assert(offsetof(EntryTable_125e490, entries) == 0x228, "EntryTable_125e490::entries offset");
static_assert(offsetof(EntryTable_125e490, count) == 0x238, "EntryTable_125e490::count offset");

const char* Function125e490(const EntryTable_125e490* a_table, std::uint32_t a_index);  // compared: 0x125e490
