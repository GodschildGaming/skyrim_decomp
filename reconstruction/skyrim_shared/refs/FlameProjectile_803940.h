// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public Fallout 3 sibling decompilation; the public New Vegas sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_7_o2.cpp:267
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// FlameProjectile, Function803940, ProjectileBase803940, ProjectileModel803940, base, model, flameNode, node, state, flags, modelName, unkNN: GUESS(low) STANDIN; NN is the offset
// kHasFlameModelBit, kStateMask, kLoaded, kLoadedShared: GUESS(low) STANDIN
// NiAVObject, Clone: declared in gamebryo/nimain/NiAVObject_f23b90.h
// Adapted bodies: TestBit is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/Unlockeb1380.h"
#include "gamebryo/nimain/NiAVObject_f23b90.h"

// Partial view of the projectile's base form.
struct ProjectileBase803940
{
    enum : std::uint32_t
    {
        kHasFlameModelBit = 3  // named from its use here: the base form has a second model
    };

    std::uint8_t  unk00[0x80];  // 00
    std::uint32_t flags;        // 80
    std::uint8_t  unk84[0x8C];  // 84
    Unlockeb1380  modelName;    // 110
};
static_assert(offsetof(ProjectileBase803940, modelName) == 0x110, "modelName offset");

// Partial view of the entry of a model that is loaded on demand.
struct ProjectileModel803940
{
    enum : std::uint32_t
    {
        kLoaded = 0x30000000,
        kLoadedShared = 0x40000000,
        kStateMask = 0x70000000
    };

    std::uint8_t unk00[0xC];  // 00
    // volatile: the loading threads change the state while others read it
    volatile std::uint32_t state;        // 0C
    std::uint8_t           unk10[0x18];  // 10
    NiAVObject*            node;         // 28
};
static_assert(offsetof(ProjectileModel803940, node) == 0x28, "node offset");

// Tests one bit of a flag word, passed by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class FlameProjectile
{
public:
    bool Function803940();

    std::uint8_t           unk00[0x40];   // 00
    ProjectileBase803940*  base;          // 40
    std::uint8_t           unk48[0x138];  // 48
    ProjectileModel803940* model;         // 180
    NiPointer<NiAVObject>  flameNode;     // 188
};
static_assert(offsetof(FlameProjectile, model) == 0x180, "model offset");
