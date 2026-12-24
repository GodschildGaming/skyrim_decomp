// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function699050, Owner699050, Action699050, Record699050, Handler699050, Prepare699050, Lookup699050, Resolve699050, Notify699050, Table699050, reserved, unknown, handler, records, action, flags, table, slots, notify: GUESS(low)
#pragma once

#include <cstdint>

struct Action699050 {
    std::uint8_t unknown[0xf4];
    unsigned flags;
};

struct Record699050 {
    std::uint8_t unknown[0x30];
    Action699050* action;
};

struct Owner699050 {
    std::uint8_t unknown[0x60];
    void* handler;
    std::uint8_t reserved[0x90];
    void* records;
};

struct Handler699050;
using Notify699050 = void (*)(Handler699050*, Action699050*, bool, unsigned, unsigned, bool);
struct Table699050 {
    void* slots[53];
    Notify699050 notify;
};
struct Handler699050 {
    Table699050* table;
};

extern void Prepare699050(Owner699050*, unsigned, unsigned);
extern Record699050* Lookup699050(void*, unsigned);
extern Handler699050* Resolve699050(void*);

bool Function699050(Owner699050* owner, unsigned id);
