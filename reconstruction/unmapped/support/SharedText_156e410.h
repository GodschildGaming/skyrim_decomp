// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SharedText_156e410::MakeExternalCopy, SharedText_156e410, MakeExternalCopy, AllocateText_156e410, handle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_bytes: GUESS(low); a text whose length is stored in front of it
#pragma once

#include <cstddef>
#include <cstdint>


void* AllocateText_156e410(std::size_t a_bytes);  // callee at 0xeac790

// A handle to a shared text; the length is in the eight bytes before the first character.
struct SharedText_156e410
{
    // Returns a copy that the caller owns.
    char* MakeExternalCopy() const;

    char* handle;  // 00
};
