// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1074850, Function1074850, Ptr1074850, unk00, unk58: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Ptr1074850
{
    void* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj1074850
{
public:
    void* Function1074850() const;

    std::uint8_t unk00[0x58];  // 00
    Ptr1074850*  unk58;        // 58
};
static_assert(offsetof(Obj1074850, unk58) == 0x58, "unk58 offset");
