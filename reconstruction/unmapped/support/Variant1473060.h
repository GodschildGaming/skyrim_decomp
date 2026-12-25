// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the assignment follows the merged 0x1473100 (unmapped/support/FreeFunction_1473100.cpp), the kinds and the always-in-place text follow Variant1473170 and ShortText13f9300 of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0), and the texts and their constructor come from the header of the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0)
// SPDX-License-Identifier: CC0-1.0
// Variant1473060, Destroy, First1473060, Second1473060, Kind1473060, kFirst, kSecond, kNone, Text1473060, ShortText1473060, Capacity, Function1477f60: GUESS(low) STANDIN; what they mean is unknown
// first, second, kind, unk00, text08, unk60, text68, textD8, text1E8, flag230, flag231, text00, text30, reserved, length, text, a_other, a_memory: GUESS(low)
// InlineText134ddb0: GUESS(low); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj134ddb0_134ddb0.h"

// The merged text with a move of its own. That header declares no move for it.
template <std::size_t Capacity>
struct Text1473060 : InlineText134ddb0<Capacity>
{
    // Starts empty.
    Text1473060() = default;

    // Takes the other text and leaves it empty.
    // noexcept: the exception data of both functions in the image carries the flag.
    Text1473060(Text1473060&& a_other) noexcept;  // callees at 0x144aca0 (capacity 0x08) and 0x1452650 (capacity 0x48)
};

// A text that is always kept in place.
template <std::size_t Capacity>
struct ShortText1473060
{
    // Starts empty.
    ShortText1473060() : length(0) { text[0] = 0; }

    std::size_t reserved;            // 00, not set when the text is made
    std::size_t length;              // 08
    char        text[Capacity + 1];  // 10
};

// The first thing the object can hold.
struct First1473060
{
    // Starts with every text empty.
    First1473060() = default;

    // Takes over the texts.
    // noexcept: the exception data of that function in the image carries the flag.
    First1473060(First1473060&& a_other) noexcept;  // callee at 0x1472d10

    std::uint64_t          unk00;    // 000
    Text1473060<0x30>      text08;   // 008 (size 0x58)
    std::uint32_t          unk60;    // 060
    Text1473060<0x48>      text68;   // 068 (size 0x70)
    ShortText1473060<0xF8> textD8;   // 0D8 (size 0x110)
    Text1473060<0x20>      text1E8;  // 1E8 (size 0x48)
    bool                   flag230;  // 230
    bool                   flag231;  // 231
};
static_assert(offsetof(First1473060, text08) == 0x008, "First1473060::text08 offset");
static_assert(offsetof(First1473060, unk60) == 0x060, "First1473060::unk60 offset");
static_assert(offsetof(First1473060, text68) == 0x068, "First1473060::text68 offset");
static_assert(offsetof(First1473060, textD8) == 0x0D8, "First1473060::textD8 offset");
static_assert(offsetof(First1473060, text1E8) == 0x1E8, "First1473060::text1E8 offset");
static_assert(offsetof(First1473060, flag230) == 0x230, "First1473060::flag230 offset");
static_assert(offsetof(First1473060, flag231) == 0x231, "First1473060::flag231 offset");
static_assert(sizeof(First1473060) == 0x238, "First1473060 size");

// The second.
struct Second1473060
{
    Text1473060<0x08> text00;  // 00 (size 0x30)
    Text1473060<0x08> text30;  // 30 (size 0x30)
    std::uint64_t     unk60;   // 60
    Text1473060<0x48> text68;  // 68 (size 0x70)
};
static_assert(offsetof(Second1473060, text30) == 0x30, "Second1473060::text30 offset");
static_assert(offsetof(Second1473060, unk60) == 0x60, "Second1473060::unk60 offset");
static_assert(offsetof(Second1473060, text68) == 0x68, "Second1473060::text68 offset");

// Says what the object holds.
enum class Kind1473060 : std::int32_t
{
    kFirst = 0,
    kSecond = 1,
    kNone = 0x7FFFFFFF
};

// Holds one of two things, or nothing. The merged unit of 0x1473100, which copies it, declares it as plain bytes and a kind.
class Variant1473060
{
public:
    // Replaces what the object holds with what the other one holds.
    // noexcept: the exception data of the function in the image carries the flag.
    Variant1473060& operator=(Variant1473060&& a_other) noexcept;  // compared: 0x1473060

    // guess: destroys what the object holds.
    void Destroy();  // callee at 0x1473170

    union
    {
        First1473060  first;   // 000
        Second1473060 second;  // 000
    };
    Kind1473060 kind;  // 238
};
static_assert(offsetof(Variant1473060, kind) == 0x238, "Variant1473060::kind offset");

// Clears the memory given and makes an empty first thing in it.
First1473060* Function1477f60(void* a_memory);  // compared: 0x1477f60
