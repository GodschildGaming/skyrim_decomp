// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8f4340 Function8f4340
// Adapted bodies: none
#include "FreeFunction_8f4340.h"

// Copies the 0x24-byte dataE8 record from a_src into a_dst.
void Function8f4340(const Src_8f4340* a_src, Data_8f4340* a_dst)
{
    *a_dst = a_src->dataE8;
}
