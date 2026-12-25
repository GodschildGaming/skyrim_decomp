// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ClassAllocation_abe870::operator==, ClassAllocation_abe870, TrackerBool_abe870, CompareText_abe870: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// value, typeName, size, memory, flags, a_left, a_right, a_other: GUESS(low); a recorded allocation of a class
#pragma once

#include <cstdint>


// A truth value that is returned through memory.
struct TrackerBool_abe870
{
    char value;  // 00
};

std::int32_t CompareText_abe870(const char* a_left, const char* a_right);  // callee at 0xaa58f0

// One allocation.
struct ClassAllocation_abe870
{
    TrackerBool_abe870 operator==(const ClassAllocation_abe870& a_other) const;

    const char*   typeName;  // 00
    std::uint64_t size;      // 08
    void*         memory;    // 10
    std::int32_t  flags;     // 18
};
