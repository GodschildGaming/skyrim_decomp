// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeb3e60, Functioneb3e60, Functioneb3e80, a_arg1, a_flags, a_arg3: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objeb3e60
{
public:
    std::uint32_t Functioneb3e60(void* a_arg1, std::uint32_t a_flags);

    std::uint32_t Functioneb3e80(void* a_arg1, std::uint32_t a_flags, std::uint32_t a_arg3);  // callee at 0xeb3e80, declared only
};
