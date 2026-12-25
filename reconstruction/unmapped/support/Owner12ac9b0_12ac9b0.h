// Source exposure: mixed (the pinned image listing; names from included merged headers, labelled there).
// Code origin: from the pinned image listing; the release of the buffer follows Array1264e70 of the merged Element1264e70.h.
// SPDX-License-Identifier: CC0-1.0
// Array1264e70: from unmapped/support/Element1264e70.h, labelled there; g_allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
// Owner12ac9b0, Owner12ac9b0::buffer, Owner12ac9b0::unk018, Owner12ac9b0::optional, Owner12ac9b0::unk140, Owner12ac9b0::text: GUESS(low) STANDIN; the class is not identified, only the members its destructor uses are declared
// OptionalBuffer12ac9b0, OptionalBuffer12ac9b0::option, OptionalBuffer12ac9b0::first, OptionalBuffer12ac9b0::last, OptionalBuffer12ac9b0::end, OptionalBuffer12ac9b0::Release: GUESS(low) STANDIN; that the two members form one class is a guess from the exception data
// OptionalValue12ac9b0, OptionalValue12ac9b0::value, OptionalValue12ac9b0::engaged: GUESS(low) STANDIN; the value types are guesses from the size before the flag
// TextBuffer12ac9b0, TextBuffer12ac9b0::heap, TextBuffer12ac9b0::length, ClearableArray12ac9b0, ClearableArray12ac9b0::Clear: GUESS(low) STANDIN; the same shape as the merged Buffer126dff0, whose destructor is a separate function
#pragma once

#include <cstddef>
#include <cstdint>

#include "Allocator3356368.h"
#include "Element1264e70.h"

// A value that may be absent.
template <class T>
struct OptionalValue12ac9b0
{
    // Marks the value absent; the value itself needs no destruction.
    ~OptionalValue12ac9b0()
    {
        if (engaged) {
            engaged = false;
        }
    }

    T    value;
    bool engaged;
};

// A heap buffer that can be emptied.
class ClearableArray12ac9b0 : public Array1264e70
{
public:
    // Drops the contents but keeps the memory.
    void Clear()
    {
        if (first != last) {
            last = first;
        }
    }
};

// A heap buffer with the length of its text; presumably the text can also live elsewhere in the object.
class TextBuffer12ac9b0
{
public:
    // Empties the text before the buffer is freed.
    ~TextBuffer12ac9b0()
    {
        heap.Clear();
        length = 0;
    }

    ClearableArray12ac9b0 heap;    // 00
    std::uint64_t         length;  // 18
};
static_assert(sizeof(TextBuffer12ac9b0) == 0x20, "TextBuffer12ac9b0 size");

// An optional value and a heap buffer that belong together.
class OptionalBuffer12ac9b0
{
public:
    // Gives the memory back here rather than in a destructor of the buffer: the exception data covers the release and the
    // clearing of the option as one step.
    ~OptionalBuffer12ac9b0() { Release(); }

    // Frees the buffer when there is one.
    void Release()
    {
        if (first) {
            if (g_allocator3356368.acquire && g_allocator3356368.release) {
                g_allocator3356368.release(first);
            }
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    OptionalValue12ac9b0<std::uint16_t> option;  // 00
    void*                               first;   // 08
    void*                               last;    // 10
    void*                               end;     // 18
};
static_assert(offsetof(OptionalBuffer12ac9b0, first) == 0x08, "OptionalBuffer12ac9b0::first offset");
static_assert(sizeof(OptionalBuffer12ac9b0) == 0x20, "OptionalBuffer12ac9b0 size");

// An object that owns heap buffers; its class is not identified.
class Owner12ac9b0
{
public:
    ~Owner12ac9b0();  // compared: 0x12ac9b0

    Array1264e70          buffer;         // 000
    std::uint8_t          unk018[0x108];  // 018
    OptionalBuffer12ac9b0 optional;       // 120
    std::uint8_t          unk140[0x48];   // 140
    TextBuffer12ac9b0     text;           // 188
};
static_assert(offsetof(Owner12ac9b0, optional) == 0x120, "Owner12ac9b0::optional offset");
static_assert(offsetof(Owner12ac9b0, text) == 0x188, "Owner12ac9b0::text offset");
