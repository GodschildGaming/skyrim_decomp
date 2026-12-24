// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// Ownere36680, Ownere36680::Functione36680, Ownere36680::Functione36e10, ArgumentValuee36680, ArgumentValuee36680::type, ArgumentValuee36680::unk04, Argumentse36680, Targete36680, Targete36680::unk00, Targete36680::value, Targete36680::unk5c, Targete36680::unk5e, Targete36680::unk60, Targete36680::flags, Targetse36680, kKindFloate36680, kKindSkipe36680, kFlagValueSete36680: GUESS(low); placeholder names for the measured offsets and constants
// a_arguments, a_first, a_result, a_second, a_targets, first, second, items, count, i, index, result, stored, target: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Kind of an argument that carries the value to read.
constexpr std::int32_t kKindFloate36680 = 3;

// Kind of a leading argument that is skipped.
constexpr std::int32_t kKindSkipe36680 = 2;

// Bit that marks a target as holding a value.
constexpr std::uint16_t kFlagValueSete36680 = 4;

// One argument: a kind and two words.
struct ArgumentValuee36680
{
    std::int32_t type;      // 0x00
    std::uint32_t unk04;    // 0x04
    std::uint64_t first;    // 0x08
    std::uint64_t second;   // 0x10
};
static_assert(sizeof(ArgumentValuee36680) == 0x18, "argument size");

// List of arguments.
struct Argumentse36680
{
    ArgumentValuee36680* items;  // 0x00
    std::uint64_t count;    // 0x08
};

// Object that receives the value; only the members the code writes are named, and the words between them are placeholders.
struct Targete36680
{
    std::uint8_t unk00[90];  // 0x00
    std::int16_t value;        // 0x5a
    std::uint16_t unk5c;       // 0x5c
    std::uint16_t unk5e;       // 0x5e
    std::uint16_t unk60;       // 0x60
    std::uint16_t flags;       // 0x62
};
static_assert(offsetof(Targete36680, value) == 0x5a, "value at 0x5a");
static_assert(offsetof(Targete36680, flags) == 0x62, "flags at 0x62");

// List of the objects that receive the value.
struct Targetse36680
{
    Targete36680** items;  // 0x00
    std::uint64_t count;   // 0x08
};

class Ownere36680
{
public:
    // Reads a float from the arguments and, when it is not zero, stores its integer part as a 16-bit value in every object of the list, marking each as holding a value.
    void Functione36680(Targetse36680* a_targets, Argumentse36680* a_arguments);  // compared: 0xe36680

    // Reads a float from two words; called here, not reconstructed in this unit.
    static void Functione36e10(float* a_result, std::uint64_t a_first, std::uint64_t a_second);  // called: 0xe36e10
};
