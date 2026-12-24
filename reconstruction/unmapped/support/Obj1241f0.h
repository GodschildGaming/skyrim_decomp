// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0xb1ba30.
// SPDX-License-Identifier: CC0-1.0
// Obj1241f0, Obj1241f0::Function1241f0, Callee125070, a_arg1: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstdint>

class Obj1241f0;

void Callee125070(Obj1241f0* a_object, std::uint64_t a_arg1, Obj1241f0* a_owner);  // callee at 0x125070, declared only

class Obj1241f0
{
public:
    void Function1241f0(std::uint64_t a_arg1);
};
