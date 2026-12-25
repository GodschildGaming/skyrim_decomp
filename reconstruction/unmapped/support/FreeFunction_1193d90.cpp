// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1193d90 Function1193d90
// Adapted bodies: none
#include "FreeFunction_1193d90.h"

// Walks five radix-table levels using bit slices of a_key and tail-calls the leaf lookup helper.
void Function1193d90(void* a_obj, std::uint64_t a_key)
{
    Lvl1Node1193d90* lvl1 = g_root33408b0[a_key >> 52].child08;
    Lvl2Node1193d90* lvl2 = lvl1[(a_key >> 40) & 0xFFFu].child00;
    Lvl3Node1193d90* lvl3 = lvl2[(a_key >> 28) & 0xFFFu].child00;
    void** lvl4 = lvl3[(a_key >> 20) & 0xFFu].child00;
    void* entry = lvl4[(a_key >> 12) & 0xFFu];
    Call1193bd0(a_obj, entry, a_key);
}
