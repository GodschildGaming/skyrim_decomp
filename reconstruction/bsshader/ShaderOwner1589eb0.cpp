// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cc0000_0_f4.cpp:6
// 0x1589eb0 ShaderOwner1589eb0::ReleaseShaders
// CI hash: 0x1589eb0 ?ReleaseShaders@ShaderOwner1589eb0@@QEAAXXZ
// Adapted bodies: ReleaseShaders follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ShaderOwner1589eb0.h"

// Gives back every shader the object holds.
void ShaderOwner1589eb0::ReleaseShaders()
{
    shaders.Clear();
}
