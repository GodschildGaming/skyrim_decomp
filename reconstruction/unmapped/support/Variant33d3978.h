// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Variant33d3978, Stringeb1100, unk00, kind, text, bits, g_variant33d3978: GUESS(low) STANDIN; the global at 0x33d3978, which 0x14a2e40 copies as the starting value
#pragma once

#include <cstdint>
#include <cstring>

// Four-byte packing: the image keeps the pointer-sized value at 4.
#pragma pack(push, 4)
class Stringeb1100
{
public:
    ~Stringeb1100();  // callee at 0xeb1100

    const char* unk00;  // 00
};

// A value with its kind in front. Kinds 1 and 2 hold a string.
class Variant33d3978
{
public:
    Variant33d3978() : kind(0)
    {
        std::memset(&bits, 0, sizeof(bits));
        text.unk00 = nullptr;
    }
    ~Variant33d3978()
    {
        if (kind == 1 || kind == 2) {
            text.~Stringeb1100();
        }
    }

    std::int32_t kind;  // 00
    union
    {
        Stringeb1100  text;  // 04
        std::uint64_t bits;  // 04
    };
};
#pragma pack(pop)
static_assert(sizeof(Variant33d3978) == 0xC, "Variant33d3978 size");

extern Variant33d3978 g_variant33d3978;
