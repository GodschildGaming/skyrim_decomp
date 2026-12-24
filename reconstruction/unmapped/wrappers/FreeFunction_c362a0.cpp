// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc362a0 Functionc362a0
// CI hash: 0xc362a0 ?Functionc362a0@@YAXPEBUHostc362a0@@PEAXPEAUOutc362a0@@@Z
// Adapted bodies: none
// Functionc362a0, Hostc362a0, Outc362a0, count38, x, y, unk00: GUESS(low) STANDIN
#include "FreeFunction_c362a0.h"

// Computes two size metrics from a host 32-bit count and stores them into the output pair
void Functionc362a0(const Hostc362a0* a_host, void*, Outc362a0* a_out)
{
    std::uint32_t n = a_host->count38;
    std::uint32_t y = n * 6u;
    a_out->y = y;
    a_out->x = ((n + 3u) & ~3u) + (y + n * 2u) * 8u;
}
