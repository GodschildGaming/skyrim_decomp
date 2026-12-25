// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function160f1c0, Entry160f1c0, Container160f1c0, ProcessEntry160f1c0, state00, value24, param50, entriesBegin, entriesEnd, unk04, unk28, unk54, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry160f1c0
{
    std::uint32_t state00;     // 00
    std::uint8_t unk04[0x20];  // 04
    std::uint32_t value24;     // 24
    std::uint8_t unk28[0x28];  // 28
    std::uint32_t param50;     // 50
    std::uint32_t unk54;       // 54
};
static_assert(sizeof(Entry160f1c0) == 0x58, "Entry160f1c0 size");
static_assert(offsetof(Entry160f1c0, state00) == 0x00, "Entry160f1c0::state00");
static_assert(offsetof(Entry160f1c0, value24) == 0x24, "Entry160f1c0::value24");
static_assert(offsetof(Entry160f1c0, param50) == 0x50, "Entry160f1c0::param50");

struct Container160f1c0
{
    std::uint8_t unk00[0x58]; // 00
    Entry160f1c0* entriesBegin; // 58
    Entry160f1c0* entriesEnd;   // 60
};
static_assert(offsetof(Container160f1c0, entriesBegin) == 0x58, "Container160f1c0::entriesBegin");
static_assert(offsetof(Container160f1c0, entriesEnd) == 0x60, "Container160f1c0::entriesEnd");

void ProcessEntry160f1c0(Entry160f1c0* a_entry, std::uint32_t a_param);

void Function160f1c0(Container160f1c0* a_container);
