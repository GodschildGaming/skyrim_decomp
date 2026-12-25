// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Mutex12ed460, unk00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// A lock of the operating system. The merged Obj12ed460.h has the constructor as a member of a class that is not named.
class Mutex12ed460
{
public:
    Mutex12ed460();   // callee at 0x12ed460
    ~Mutex12ed460();  // callee at 0x12ed480

    std::uint64_t unk00[5];  // 00
};
static_assert(sizeof(Mutex12ed460) == 0x28, "Mutex12ed460 size");
