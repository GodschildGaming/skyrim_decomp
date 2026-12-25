// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// EntryDBecd760, EntryDBecd760::Functionecd760, Lookupecd760, Dataecd760, unk00, lock, data, owner, a_key: GUESS(low) STANDIN
// Dataecd760::Functionec8eb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The middle part of the lookup object.
struct Dataecd760
{
    bool Functionec8eb0(void* a_key);  // callee at 0xec8eb0, declared only

    std::uint8_t unk00[0xB0];  // 00
};

// A lookup that lives for the length of one call. The merged Object_ec7ef0 has the same layout but no destructor of
// its own, and the function calls one.
struct Lookupecd760
{
    Lookupecd760();   // callee at 0xec7ef0, declared only
    ~Lookupecd760();  // callee at 0xec7f60, declared only

    void*      lock;   // 00
    Dataecd760 data;   // 08
    void*      owner;  // B8
};
static_assert(offsetof(Lookupecd760, owner) == 0xB8, "owner offset");

// The class that owns the function, which does not read its own object.
class EntryDBecd760
{
public:
    bool Functionecd760(void* a_key);  // compared: 0xecd760
};
