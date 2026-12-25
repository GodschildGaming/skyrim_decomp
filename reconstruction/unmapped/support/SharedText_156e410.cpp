// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SharedText_156e410::MakeExternalCopy.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x156e410 SharedText_156e410::MakeExternalCopy
// CI hash: 0x156e410 ?MakeExternalCopy@SharedText_156e410@@QEBAPEADXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_4_o2.cpp:758
// Adapted bodies: SharedText_156e410::MakeExternalCopy.
// CrashLogger lists 0x156e410 as a member of another class; nothing in this body confirms that class, so the class name here is made from the address.
#include "SharedText_156e410.h"

#include <cstring>

// An empty handle counts as length zero.
char* SharedText_156e410::MakeExternalCopy() const
{
    const char* const text = handle;
    const std::size_t length = !text ? 0 : *reinterpret_cast<const std::size_t*>(text - sizeof(std::size_t));
    const std::uint32_t bytes = static_cast<std::uint32_t>(length) + 1;
    char* const copy = static_cast<char*>(AllocateText_156e410(bytes));
    strcpy_s(copy, bytes, handle);
    return copy;
}
