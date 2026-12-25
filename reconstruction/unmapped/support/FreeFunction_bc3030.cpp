// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ResetScrapChannels_bc3030, ResetHeapChannels_bc3030.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbc3030 ResetScrapChannels_bc3030
// CI hash: 0xbc3030 ?ResetScrapChannels_bc3030@@YAXPEAXAEBUScrapChannels_bc3030@@@Z
// 0xbc3080 ResetHeapChannels_bc3030
// CI hash: 0xbc3080 ?ResetHeapChannels_bc3030@@YAXPEAXAEBUHeapChannels_bc3030@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_b_o2.cpp:10
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160b530.cpp:1
// Adapted bodies: ResetScrapChannels_bc3030, ResetHeapChannels_bc3030.
#include "FreeFunction_bc3030.h"

// Resets the channels in order; the first argument is not used.
void ResetScrapChannels_bc3030(void* a_unused, const ScrapChannels_bc3030& a_channels)
{
    for (const ChannelPointer_bc3030& channel : a_channels) {
        channel->Reset();
    }
}

// Does the same for an array on the general heap.
void ResetHeapChannels_bc3030(void* a_unused, const HeapChannels_bc3030& a_channels)
{
    for (const ChannelPointer_bc3030& channel : a_channels) {
        channel->Reset();
    }
}
