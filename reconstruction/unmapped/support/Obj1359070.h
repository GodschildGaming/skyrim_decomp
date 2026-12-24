// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab05b0 (unmapped/support/Objab05b0); the object is copied as a whole from one of its own type, not from a member of another.
// SPDX-License-Identifier: CC0-1.0
// Obj1359070, Obj1359070::Function1359070, unk00, unk08, a_other: GUESS(low) STANDIN; the owner is unknown, and that this is an assignment and not a copy constructor is a guess
#pragma once

#include <cstdint>

class Obj1359070
{
public:
    Obj1359070& Function1359070(const Obj1359070& a_other);  // compared: 0x1359070

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Obj1359070) == 0x10, "Obj1359070 size");
