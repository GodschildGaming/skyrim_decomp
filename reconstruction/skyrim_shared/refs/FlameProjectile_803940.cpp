// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public Fallout 3 sibling decompilation through the included header; the public New Vegas sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_7_o2.cpp:267
// 0x803940 FlameProjectile::Function803940
// CI hash: 0x803940 ?Function803940@FlameProjectile@@QEAA_NXZ
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FlameProjectile_803940.h"

// Takes its own copy of the second model once that has been loaded. Returns false when there is
// already a copy or the model is not ready, true when there is nothing left to do.
bool FlameProjectile::Function803940()
{
    if (TestBit(base->flags, ProjectileBase803940::kHasFlameModelBit) && base->modelName.Functioneb1380() != 0 && model) {
        if (flameNode) {
            return false;
        }
        std::uint32_t state = model->state & ProjectileModel803940::kStateMask;
        if (state != ProjectileModel803940::kLoaded && state != ProjectileModel803940::kLoadedShared) {
            return false;
        }
        NiAVObject* node = model->node;
        flameNode = node->Clone();
    }
    return true;
}
