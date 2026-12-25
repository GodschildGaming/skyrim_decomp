// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_a_o2.cpp:587
// 0xcdc9a0 OpenStreamcdc9a0
// CI hash: 0xcdc9a0 ?OpenStreamcdc9a0@@YA?AW4ErrorCode@BSResource@@AEAVStreamBase@2@@Z
// Adapted bodies: the flag update and the open call follow the cited stream class of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_cdc9a0.h"

// Marks the stream as open and lets its class open it.
BSResource::ErrorCode OpenStreamcdc9a0(BSResource::StreamBase& a_stream)
{
    OrUserFlagscdc9a0(a_stream, kOpencdc9a0);
    return a_stream.DoOpen();
}
