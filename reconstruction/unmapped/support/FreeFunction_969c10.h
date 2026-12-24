// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function969c10, Entry_969c10, Group_969c10, Owner_969c10, Payload_969c10, Event_969c10, Apply_969c10, unknown, limit, reserved, dirty, tail, entries, groups, index, gap, group, value, offset, owner, payload, kind: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_969c10 {
    std::uint8_t unknown[24];
    unsigned limit;
    std::uint8_t reserved[5];
    bool dirty;
    std::uint8_t tail[6];
};

struct Group_969c10 {
    Entry_969c10* entries;
    std::uint8_t unknown[16];
};

struct Owner_969c10 {
    std::uint8_t unknown[0x140];
    Group_969c10 groups[3];
    unsigned index;
    std::uint8_t gap[12];
    unsigned group;
};

struct Payload_969c10 {
    std::uint8_t unknown[16];
    double value;
    std::uint8_t gap[16];
    double offset;
};

struct Event_969c10 {
    std::uint8_t unknown[24];
    Owner_969c10* owner;
    std::uint8_t gap[8];
    Payload_969c10* payload;
    unsigned kind;
};

extern "C" void Apply_969c10(Owner_969c10*, float, unsigned);

void Function969c10(const Event_969c10* event);
