// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original body written from the pinned image listing; the layout follows the matched 0x15d0ee0 (unmapped/support/FreeFunction_15d0ee0).
// SPDX-License-Identifier: CC0-1.0
// Obj15d0e90: STANDIN GUESS(low); a paged query that holds a text and a list of pointers; the class is not identified
// Function15d0e90, Callee15e4c80, a_first, a_second, a_items: GUESS(low); placeholder names
// text, items, unk38, id, total, done, options: GUESS(low); named as the matched 0x15d0ee0 uses the same offsets
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

// Presumably orders the list by the two mode values; callee at 0x15e4c80, declared only.
void Callee15e4c80(std::uint32_t a_first, std::uint32_t a_second, std::vector<void*>* a_items);

// Query15d0ee0 in FreeFunction_15d0ee0.h is probably the same object; it spells the string and the list out by hand.
class Obj15d0e90
{
public:
    // Passes both values and the pointer list on.
    void Function15d0e90(std::uint32_t a_first, std::uint32_t a_second);

    std::string text;           // 00
    std::vector<void*> items;   // 20
    std::uint8_t unk38[0x18];   // 38
    std::uint32_t id;           // 50
    std::uint64_t total;        // 58
    bool done;                  // 60
    std::uint32_t options;      // 64
};
static_assert(offsetof(Obj15d0e90, items) == 0x20, "items offset");
static_assert(offsetof(Obj15d0e90, id) == 0x50, "id offset");
static_assert(offsetof(Obj15d0e90, total) == 0x58, "total offset");
static_assert(offsetof(Obj15d0e90, done) == 0x60, "done offset");
static_assert(offsetof(Obj15d0e90, options) == 0x64, "options offset");
