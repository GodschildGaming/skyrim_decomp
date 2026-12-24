// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d680 Functiona0d680
// CI hash: 0xa0d680 ?Functiona0d680@@YA_NPEAX0PEBUHosta0d680@@@Z
// Adapted bodies: none
// Functiona0d680, Hosta0d680, flags_c8, unk00: GUESS(low) STANDIN
#include "FreeFunction_a0d680.h"

// Checks whether bits 18-20 of the host flags field are neither 0 nor 5
bool Functiona0d680(void*, void*, const Hosta0d680* a_host)
{
    std::uint32_t masked = a_host->flags_c8 & 0x1c0000u;
    return masked != 0 && masked != 0x140000u;
}
