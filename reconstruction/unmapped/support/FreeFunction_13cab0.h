// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Base_13cab0, Str_13cab0, Sub_13cab0, Tail_13cab0, Elem_13cab0, Backout_13cab0: GUESS(low) STANDIN
// Function13cab0: GUESS(low)
// Base_13cab0::unk08, Str_13cab0::buf, Str_13cab0::size, Str_13cab0::cap, Sub_13cab0::unk00: GUESS(low)
// Tail_13cab0::ptr, Tail_13cab0::unk08, Elem_13cab0::CopyFrom, Elem_13cab0::str58, Elem_13cab0::str78: GUESS(low)
// Elem_13cab0::sub98, Elem_13cab0::tailD8, Backout_13cab0::first, Backout_13cab0::last, Backout_13cab0::alloc: GUESS(low)
// Backout_13cab0::Emplace, Backout_13cab0::Release: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class Base_13cab0
{
public:
    Base_13cab0(const Base_13cab0& other);  // external callee: 0x12ddc0
    virtual ~Base_13cab0();                 // external callee: 0x15e7980

    std::uint8_t unk08[0x50];               // 08
};
static_assert(sizeof(Base_13cab0) == 0x58, "Base_13cab0 size");

struct Str_13cab0
{
    Str_13cab0() : size(0), cap(15)
    {
        buf[0] = '\0';
    }
    ~Str_13cab0();  // external callee: 0x10cad0

    char          buf[0x10];  // 00
    std::uint64_t size;       // 10
    std::uint64_t cap;        // 18
};
static_assert(sizeof(Str_13cab0) == 0x20, "Str_13cab0 size");

struct Sub_13cab0
{
    Sub_13cab0();   // external callee: 0x1180760
    ~Sub_13cab0();  // external callee: 0x1209a0

    std::uint8_t unk00[0x40];  // 00
};
static_assert(sizeof(Sub_13cab0) == 0x40, "Sub_13cab0 size");

struct Tail_13cab0
{
    Tail_13cab0() : ptr(nullptr) {}
    ~Tail_13cab0();  // external callee: 0x1209f0

    void*        ptr;        // 00
    std::uint8_t unk08[8];   // 08
};
static_assert(sizeof(Tail_13cab0) == 0x10, "Tail_13cab0 size");

class Elem_13cab0 : public Base_13cab0
{
public:
    Elem_13cab0(const Elem_13cab0& other)
        : Base_13cab0(other)
        , str58()
        , str78()
        , sub98()
        , tailD8()
    {
        CopyFrom(&other);
    }

    ~Elem_13cab0() override;

    void CopyFrom(const Elem_13cab0* other);  // external callee: 0x15f44e0

    Str_13cab0  str58;   // 58
    Str_13cab0  str78;   // 78
    Sub_13cab0  sub98;   // 98
    Tail_13cab0 tailD8;  // D8
};
static_assert(offsetof(Elem_13cab0, str58) == 0x58, "Elem_13cab0::str58 offset");
static_assert(offsetof(Elem_13cab0, str78) == 0x78, "Elem_13cab0::str78 offset");
static_assert(offsetof(Elem_13cab0, sub98) == 0x98, "Elem_13cab0::sub98 offset");
static_assert(offsetof(Elem_13cab0, tailD8) == 0xD8, "Elem_13cab0::tailD8 offset");
static_assert(sizeof(Elem_13cab0) == 0xE8, "Elem_13cab0 size");

struct Backout_13cab0
{
    Backout_13cab0(Elem_13cab0* destIn, void* allocIn)
        : first(destIn), last(destIn), alloc(allocIn)
    {}

    ~Backout_13cab0()
    {
        for (; first != last; ++first) {
            first->~Elem_13cab0();
        }
    }

    void Emplace(const Elem_13cab0& src)
    {
        Elem_13cab0* const cur = last;
        ::new (static_cast<void*>(cur)) Elem_13cab0(src);
        last = cur + 1;
    }

    void Release()
    {
        first = last;
    }

    Elem_13cab0* first;  // 00
    Elem_13cab0* last;   // 08
    void*        alloc;  // 10
};

void Function13cab0(void* alloc,
                    const Elem_13cab0* first,
                    const Elem_13cab0* last,
                    Elem_13cab0* dest);  // compared: 0x13cab0
