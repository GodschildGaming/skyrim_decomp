// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted from the twin named below; the two extra values come from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x15543c0 ImageSpaceEffect::Function15543c0
// CI hash: 0x15543c0 ?Function15543c0@ImageSpaceEffect@@QEAAXIIIIIII@Z
// Adapted bodies: the compared body, from its twin 0x1554310 (reconstruction/bsshader/ImageSpaceEffect_1554310.cpp).
#include "ImageSpaceEffect_15543c0.h"

#include "bscore/MemoryManager.h"

// Makes a six-value entry on the game heap and stores it at the given slot.
void ImageSpaceEffect::Function15543c0(std::uint32_t a_index, std::uint32_t a_v00, std::uint32_t a_v08, std::uint32_t a_v10,
    std::uint32_t a_v04, std::uint32_t a_v0C, std::uint32_t a_v14)
{
    EffectEntry* entry = static_cast<EffectEntry*>(MemoryManager::Instance().Allocate(sizeof(EffectEntry), 0, false));
    entry->v00 = a_v00;
    entry->v04 = a_v04;
    entry->v08 = a_v08;
    entry->v0C = a_v0C;
    entry->v10 = a_v10;
    entry->v14 = a_v14;
    entries.SetAt(a_index, entry);
}
