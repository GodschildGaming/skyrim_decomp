// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2605b0 Function2605b0
// Adapted bodies: none
#include "FreeFunction_2605b0.h"
#include <intrin.h>

static inline void Swap64_2605b0(std::uint64_t& a_val)
{
// Reverse byte order of 64-bit word in place
    a_val = _byteswap_uint64(a_val);
}

static inline void Swap32_2605b0(std::uint32_t& a_val)
{
    // Reverse byte order of 32-bit word in place
    a_val = _byteswap_ulong(a_val);
}

// Reverses byte order of six 64-bit fields and seven 32-bit fields in a record in place.
void Function2605b0(Record_2605b0* a_rec)
{
    Swap64_2605b0(a_rec->q00);
    Swap64_2605b0(a_rec->q08);
    Swap64_2605b0(a_rec->q10);
    Swap64_2605b0(a_rec->q18);
    Swap64_2605b0(a_rec->q20);
    Swap32_2605b0(a_rec->d30);
    Swap32_2605b0(a_rec->d34);
    Swap32_2605b0(a_rec->d38);
    Swap32_2605b0(a_rec->d3C);
    Swap32_2605b0(a_rec->d40);
    Swap32_2605b0(a_rec->d44);
    Swap32_2605b0(a_rec->d48);
    Swap64_2605b0(a_rec->q28);
}
