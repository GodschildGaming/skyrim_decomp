// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionea5c80, Entry_ea5c80, gEntries_ea5c80, Dispatch_ea5c80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_ea5c80 {
    void* ptr00;
    std::uint32_t id08;
    std::uint8_t unk0c[0x04];
    void* payload10;
    std::uint8_t unk18[0x10];
    std::uint8_t flag28;
    std::uint8_t unk29[0x1bf];
};
static_assert(offsetof(Entry_ea5c80, id08) == 0x08, "Entry_ea5c80::id08 offset");
static_assert(offsetof(Entry_ea5c80, payload10) == 0x10, "Entry_ea5c80::payload10 offset");
static_assert(offsetof(Entry_ea5c80, flag28) == 0x28, "Entry_ea5c80::flag28 offset");
static_assert(sizeof(Entry_ea5c80) == 0x1e8, "Entry_ea5c80 size");

extern Entry_ea5c80 gEntries_ea5c80[8];

void Dispatch_ea5c80(void* a_payload, std::uint8_t a_flag);

void Functionea5c80(std::uint32_t a_id);
