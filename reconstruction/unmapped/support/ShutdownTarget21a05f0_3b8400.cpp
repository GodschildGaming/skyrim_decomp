// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; a matched repo unit through the included header; community headers, sibling symbol map through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_7_o2.cpp:498
// 0x3b8400 ShutdownTarget21a05f0::~ShutdownTarget21a05f0
// CI hash: 0x3b8400 ??1ShutdownTarget21a05f0@@QEAA@XZ
// Adapted bodies: the destructors follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ShutdownTarget21a05f0_3b8400.h"
// Shuts the manager down before its array and table are destroyed and the instance pointer is cleared.
ShutdownTarget21a05f0::~ShutdownTarget21a05f0()
{
    Shutdown();
}
