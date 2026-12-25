// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Digest_13da8f0, Start, byteCount, state, unk18, a_digest, FileName1b0c2f0, Condition1b0c350: GUESS(low) STANDIN
// Function1444380: GUESS(low); declared in the included header
#pragma once

#include <cstdint>

#include "FreeFunction_1444380.h"

extern const char FileName1b0c2f0[];   // data at 0x1b0c2f0
extern const char Condition1b0c350[];  // data at 0x1b0c350

// The running state of an MD5 digest; the block that is being filled follows and is not declared.
class Digest_13da8f0
{
public:
    // Returns zero, for success.
    static std::int32_t Start(Digest_13da8f0* a_digest);

    std::uint64_t byteCount;  // 00
    std::uint32_t state[4];   // 08
    std::uint32_t unk18;      // 18
};
