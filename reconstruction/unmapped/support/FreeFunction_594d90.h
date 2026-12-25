// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function594d90, FixedStr594d90, Context594d90, Elem594d90, ArrayBase594d90, ArraySize594d90, Array594d90, FillArray594d90, Dispatch594d90, FreeStorage594d90, g_dispatcher594d90, data00, unk00, str08, count00, size10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr594d90
{
    const char* data00;

    // Destroys FixedStr594d90.
    ~FixedStr594d90();
};
static_assert(sizeof(FixedStr594d90) == 0x08, "FixedStr594d90 size");

struct Context594d90
{
    std::uint64_t unk00;
    FixedStr594d90 str08;
};
static_assert(offsetof(Context594d90, str08) == 0x08, "Context594d90::str08 offset");
static_assert(sizeof(Context594d90) == 0x10, "Context594d90 size");

struct Elem594d90
{
    std::uint8_t unk00[0x28];

    // Destroys Elem594d90.
    ~Elem594d90();
};
static_assert(sizeof(Elem594d90) == 0x28, "Elem594d90 size");

struct ArrayBase594d90
{
    Elem594d90* data00;
    std::uint64_t unk08;

    // Default-constructs ArrayBase594d90.
    ArrayBase594d90();

    // Destroys ArrayBase594d90.
    ~ArrayBase594d90();
};
static_assert(sizeof(ArrayBase594d90) == 0x10, "ArrayBase594d90 size");

struct ArraySize594d90
{
    std::uint32_t count00;
    std::uint32_t unk04;

    // Default-constructs ArraySize594d90.
    ArraySize594d90();

    // Destroys ArraySize594d90.
    ~ArraySize594d90();
};
static_assert(sizeof(ArraySize594d90) == 0x08, "ArraySize594d90 size");

struct Array594d90;

// Releases backing storage for a_arr.
extern void FreeStorage594d90(Array594d90* a_arr);

struct Array594d90 : ArrayBase594d90
{
    ArraySize594d90 size10;

    // Default-constructs Array594d90.
    Array594d90() : ArrayBase594d90(), size10() {}

    // Destroys all elements in data00 and releases backing storage.
    ~Array594d90()
    {
        Elem594d90* ptr = data00;
        if (ptr != nullptr) {
            std::uint32_t count = size10.count00;
            if (count != 0u) {
                std::size_t rem = count;
                do {
                    ptr->~Elem594d90();
                    ++ptr;
                    --rem;
                } while (rem != 0u);
            }
            FreeStorage594d90(this);
            size10.count00 = 0u;
        }
    }
};
static_assert(offsetof(Array594d90, size10) == 0x10, "Array594d90::size10 offset");
static_assert(sizeof(Array594d90) == 0x18, "Array594d90 size");

// Global dispatcher pointer invoked with the populated array and context string.
extern void* g_dispatcher594d90;

// Populates a_arr before dispatch.
extern void FillArray594d90(Array594d90* a_arr);

// Dispatches a_code, a_arr, and a_name to a_dispatcher.
extern void Dispatch594d90(void* a_dispatcher, std::uint32_t a_code, Array594d90* a_arr, const char* a_name);

// Populates a temporary Array594d90 and dispatches it with a_ctx's string to g_dispatcher594d90.
void Function594d90(void* a_unused, Context594d90 a_ctx);
