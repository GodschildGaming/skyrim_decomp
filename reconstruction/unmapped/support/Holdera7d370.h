// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Holdera7d370, Functiona7d370, Functiona7d430, Valuea8e340, Functiona8e340, a_begin, a_end, a_name: GUESS(low) STANDIN
// Holdera7d370::unk00, Holdera7d370::root, Valuea8e340::unk00, Valuea8e340::type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

// A value that can hold named members; only the byte that tells its type is known.
class Valuea8e340
{
public:
    // Returns the member whose name is the given range of characters, adding it when there is none.
    Valuea8e340& Functiona8e340(const char* a_begin, const char* a_end);  // callee at 0xa8e340

    std::uint64_t unk00;  // 00
    std::uint8_t  type;   // 08
};

// An object that keeps a tree of named values.
class Holdera7d370
{
public:
    // Both return the member of the root value with this name.
    Valuea8e340& Functiona7d370(std::string a_name);  // compared: 0xa7d370
    Valuea8e340& Functiona7d430(std::string a_name);  // compared: 0xa7d430

    std::uint64_t unk00;  // 00
    Valuea8e340   root;   // 08
};
static_assert(offsetof(Holdera7d370, root) == 0x08, "Holdera7d370::root offset");
