// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RefObjectec6750, Holder_ec6750, Destroyec6750, Functionec6750: GUESS(low)
#pragma once

#include <cstdint>

struct RefObjectec6750
{
    // volatile: required by _InterlockedIncrement and _InterlockedExchangeAdd parameter types.
    volatile long refCount;
};

struct Holder_ec6750
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    // volatile: required by _InterlockedCompareExchangePointer parameter type.
    void* volatile ptr18;
};

void Destroyec6750(RefObjectec6750* a_object, std::uint32_t a_flag);

// Atomically replaces a_self->ptr18 with *a_src, updating intrusive reference counts and issuing a full memory fence.
void Functionec6750(Holder_ec6750* a_self, RefObjectec6750* const* a_src);  // compared: 0xec6750
