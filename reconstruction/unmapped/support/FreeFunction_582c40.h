// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function582b10: declared in unmapped/support/FreeFunction_582b10.h
// Function583c20: GUESS(low); unmapped/support/Obj583c20.h declares it as a member with placeholder types
// Function582c40, a_text, a_names: GUESS(low)
// g_items3210e40, Item582c40: GUESS(low) STANDIN; FreeFunction_582b10.h names the first two pointers of this list first582b10 and end582b10
// Name582c40, text, unk08, GetText: GUESS(low) STANDIN
// NameArray582c40, data, capacity, unk0C, count, size, begin, end: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <vector>

#include "FreeFunction_582b10.h"

class Item582c40;

extern std::vector<Item582c40*> g_items3210e40;  // data at 0x3210e40

Item582c40* Function583c20(const char* a_text);  // callee at 0x583c20

// An engine string that can be without text.
struct Name582c40
{
    const char* GetText() const { return text ? text : ""; }

    const char*   text;   // 00
    std::uint64_t unk08;  // 08
};

// An engine array of strings.
class NameArray582c40
{
public:
    std::uint32_t     size() const { return count; }
    const Name582c40* begin() const { return data; }
    const Name582c40* end() const { return data + count; }

private:
    Name582c40*   data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};

void Function582c40(const NameArray582c40& a_names);  // compared: 0x582c40
