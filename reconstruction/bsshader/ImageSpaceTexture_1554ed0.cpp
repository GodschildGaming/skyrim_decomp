// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations; sibling source cited below, through the merged header the pointer types come from).
// Code origin: the destructor is adapted from the twin named below; the assignment comes from its own listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/movement/actormover.cpp:794 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1554ed0 ImageSpaceTexture::~ImageSpaceTexture
// CI hash: 0x1554ed0 ??1ImageSpaceTexture@@QEAA@XZ
// 0x15552e0 ImageSpaceTexture::operator=
// CI hash: 0x15552e0 ??4ImageSpaceTexture@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: the destructor body, from its twin 0x10ab780 (reconstruction/unmapped/support/Owner10ab780_10ab780.cpp).
#include "ImageSpaceTexture_1554ed0.h"

// Drops the texture; the member's own destructor then finds nothing left to release.
ImageSpaceTexture::~ImageSpaceTexture()
{
    texture = nullptr;
}

// Copies the texture reference and the sampling settings.
ImageSpaceTexture& ImageSpaceTexture::operator=(const ImageSpaceTexture& a_rhs)
{
    isAcquired = a_rhs.isAcquired;
    renderTarget = a_rhs.renderTarget;
    unk0C = a_rhs.unk0C;
    texture = a_rhs.texture;
    filterMode = a_rhs.filterMode;
    clampMode = a_rhs.clampMode;
    return *this;
}
