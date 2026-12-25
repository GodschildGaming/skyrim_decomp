// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the text at 0x3B0 is the merged Buffer126dff0.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Obj12c8820, Obj12c8820::~Obj12c8820, OptionalText12c8820, OptionalText12c8820::~OptionalText12c8820, OptionalNumber12c8820, OptionalNumber12c8820::~OptionalNumber12c8820: GUESS(low) STANDIN; only what the destructor frees is known
// OptionalText12c86b0, List12c8620: GUESS(low) STANDIN; members whose destructors are only called here
// OptionalText12c8820::Get, OptionalText12c8820::ReportMissing, Room, value, hasValue, unk000, text110, text170, text290, buffer3B0, unk3D0, list418, optional4F8, optional620, optional628: GUESS(low)
// Buffer126dff0: declared and labelled in the included header
// Text1432350: GUESS(low) STANDIN; declared in the included Obj1432350.h, whose texts these destructors free in the same way
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer126dff0.h"
#include "Obj1432350.h"

// A text that may be missing.
template <std::size_t Room>
struct OptionalText12c8820
{
    // Destroys the text when there is one.
    ~OptionalText12c8820()
    {
        if (hasValue) {
            Get().~Text1432350();
            hasValue = false;
        }
    }

    // Returns the text. guess: asking for a text that is missing is an error. The image shows no such call, as the only caller here
    // has checked first; the exception data of 0x12c8820 has a state of its own for this text, which a plain access does not give.
    Text1432350<Room>& Get()
    {
        if (!hasValue) {
            ReportMissing();
        }
        return value;
    }

    // guess: ends the call with an error; declared only, and never called in the compared code.
    [[noreturn]] static void ReportMissing();

    union
    {
        Text1432350<Room> value;  // 00
    };
    bool hasValue;  // after the text
};

// A number that may be missing.
struct OptionalNumber12c8820
{
    // Forgets the number. guess: it needs no destructor, so only the flag is cleared.
    ~OptionalNumber12c8820()
    {
        if (hasValue) {
            hasValue = false;
        }
    }

    std::uint32_t value;     // 0
    bool          hasValue;  // 4
};

// Another text that may be missing. Its destructor is Optional12c86b0<0x180> in the open pull request 4096 at 7d97c9fb04 (same contributor, CC0-1.0).
struct OptionalText12c86b0
{
    ~OptionalText12c86b0();  // callee at 0x12c86b0, declared only

    std::uint64_t unk000[0x1A8 / 8];  // 000
};

// A list of entries of 0x30 bytes, with room for some in place.
struct List12c8620
{
    ~List12c8620();  // callee at 0x12c8620, declared only

    std::uint64_t unk000[0xE0 / 8];  // 000
};

// Three texts, a buffer, a list and three values that may be missing.
struct Obj12c8820
{
    ~Obj12c8820();  // compared: 0x12c8820

    std::uint64_t              unk000[0x110 / 8];  // 000
    Text1432350<0x40>          text110;            // 110 (size 0x60)
    Text1432350<0x100>         text170;            // 170 (size 0x120)
    Text1432350<0x100>         text290;            // 290 (size 0x120)
    Buffer126dff0              buffer3B0;          // 3B0
    std::uint64_t              unk3D0[0x48 / 8];   // 3D0
    List12c8620                list418;            // 418
    OptionalText12c8820<0x100> optional4F8;        // 4F8 (size 0x128)
    OptionalNumber12c8820      optional620;        // 620
    OptionalText12c86b0        optional628;        // 628
};
static_assert(offsetof(Obj12c8820, text110) == 0x110, "Obj12c8820::text110 offset");
static_assert(offsetof(Obj12c8820, text170) == 0x170, "Obj12c8820::text170 offset");
static_assert(offsetof(Obj12c8820, text290) == 0x290, "Obj12c8820::text290 offset");
static_assert(offsetof(Obj12c8820, buffer3B0) == 0x3B0, "Obj12c8820::buffer3B0 offset");
static_assert(offsetof(Obj12c8820, list418) == 0x418, "Obj12c8820::list418 offset");
static_assert(offsetof(Obj12c8820, optional4F8) == 0x4F8, "Obj12c8820::optional4F8 offset");
static_assert(offsetof(Obj12c8820, optional620) == 0x620, "Obj12c8820::optional620 offset");
static_assert(offsetof(Obj12c8820, optional628) == 0x628, "Obj12c8820::optional628 offset");
