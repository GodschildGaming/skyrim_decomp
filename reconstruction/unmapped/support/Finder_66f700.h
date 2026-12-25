// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Finder_66f700, Find, Request66f700, a_request, name, index, unk00, unk30, found, entry: GUESS(low) STANDIN
// Registry3b9040, Function3b9040, g_registry66f700: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Request66f700
{
    std::uint8_t unk00[0x28];  // 00
    const char*  name;         // 28
    std::uint8_t unk30[0x08];  // 30
    std::int32_t index;        // 38
};
static_assert(offsetof(Request66f700, name) == 0x28, "name offset");
static_assert(offsetof(Request66f700, index) == 0x38, "index offset");

class Registry3b9040
{
public:
    void* Function3b9040(Request66f700* a_request);  // callee at 0x3b9040
};

extern Registry3b9040* g_registry66f700;  // data at 0x21a05f0

class Finder_66f700
{
public:
    // Tells whether a request can be answered.
    bool Find(Request66f700* a_request);
};
