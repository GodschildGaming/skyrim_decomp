// Source exposure: mixed (the pinned image listing; names from the sibling, through BGSTerrainChunk_510400.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTextureDBHandle, pEntry: declared and labelled in the included merged header
// NoiseTextureHandle_8aaa0, Release, a_entry, g_noiseTexture31fd0a0: GUESS(low)
#pragma once

#include "BGSTerrainChunk_510400.h"

// The merged header declares this global as BGSTerrainChunk::NoiseTextureHandle, without constructor and destructor.
class NoiseTextureHandle_8aaa0 : public BSTextureDBHandle
{
public:
    NoiseTextureHandle_8aaa0() { pEntry = nullptr; }
    ~NoiseTextureHandle_8aaa0() { Release(pEntry); }

    static void Release(void* a_entry);  // callee at 0x24dc20, not compared here; it accepts a null pointer
};
static_assert(sizeof(NoiseTextureHandle_8aaa0) == 0x8, "NoiseTextureHandle_8aaa0 size");

extern NoiseTextureHandle_8aaa0 g_noiseTexture31fd0a0;
