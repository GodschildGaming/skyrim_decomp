// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14905c0, Value14905c0, kind, payload, baseKind14905c0, isArray14905c0: GUESS(low)
#pragma once

#include <cstdint>

struct Value14905c0
{
    std::uintptr_t kind;
    std::uint64_t payload;

    bool isArray14905c0() const
    {
        const unsigned code = static_cast<unsigned>(kind);
        return (code >= 11 && code <= 15) || (kind & 1);
    }

    unsigned baseKind14905c0() const
    {
        const unsigned tag = static_cast<unsigned>(kind);
        if (tag < 16)
            return static_cast<unsigned>(kind);
        const bool array = isArray14905c0();
        return array ? 11 : 1;
    }
};

std::uint64_t* Function14905c0(Value14905c0* value);
