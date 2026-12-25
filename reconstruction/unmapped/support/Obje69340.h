// Source exposure: mixed (the pinned image listing; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the member types and the base class come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Obje69340, Blockse251c0, Blockse25250, Blockse26fc0, Blockse694b0, Blockse69420, Recorde96860, Buffere86b10, Obje69130: GUESS(low) STANDIN; the class and its members are not identified, only their offsets and the functions that destroy them
// blocks18, blocks38, blocks88, blocksA8, blocks108, blocks4C8, blocks4F0, blocks510, record540, buffer650, unk10, unk58, unkC8, unk128, unk130, unk4E8, unk530, unk660, unk00: GUESS(low)
// GRefCountImplCore, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there. Obje251c0, Obje25250, Obje26fc0, Obje694b0, Obje69420, LeafForwarde96860, Obje86b10: from the unmapped headers of the same names, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextImpl_d7d810.h"
#include "../leaves/LeafForwarde96860.h"
#include "Obje251c0.h"
#include "Obje25250.h"
#include "Obje26fc0.h"
#include "Obje69420.h"
#include "Obje694b0.h"
#include "Obje86b10.h"

// Five arrays of blocks. Each one frees its blocks when it is destroyed.
struct Blockse251c0 : Obje251c0
{
    // Frees the blocks.
    ~Blockse251c0() { Functione251c0(); }
};

struct Blockse25250 : Obje25250
{
    // Frees the blocks.
    ~Blockse25250() { Functione25250(); }
};

struct Blockse26fc0 : Obje26fc0
{
    // Frees the blocks.
    ~Blockse26fc0() { Functione26fc0(); }
};

struct Blockse694b0 : Obje694b0
{
    // Frees the blocks.
    ~Blockse694b0() { Functione694b0(); }
};

struct Blockse69420 : Obje69420
{
    // Frees the blocks.
    ~Blockse69420() { Functione69420(); }
};

// guess: a member that a larger routine takes apart.
struct Recorde96860 : LeafForwarde96860
{
    // Releases what the member holds.
    ~Recorde96860() { Forward(); }

    std::uint64_t unk00[0x22];  // 00
};
static_assert(sizeof(Recorde96860) == 0x110, "Recorde96860 size");

// One block that is freed when there is one.
struct Buffere86b10 : Obje86b10
{
    // Frees the block.
    ~Buffere86b10() { Functione86b10(); }
};
static_assert(sizeof(Buffere86b10) == 0x10, "Buffere86b10 size");

// guess: a large member with arrays of its own.
struct Obje69130
{
    ~Obje69130();  // callee at 0xe69130

    std::uint64_t unk00[0x73];  // 00
};
static_assert(sizeof(Obje69130) == 0x398, "Obje69130 size");

class Obje69340 : public GRefCountImplCore
{
public:
    Obje69340();
    // The destructor is the compiler's own; its deleting form is compared: 0xe69340

    std::uint64_t unk10;      // 10
    Blockse251c0  blocks18;   // 18
    Blockse25250  blocks38;   // 38
    std::uint64_t unk58[6];   // 58
    Blockse251c0  blocks88;   // 88
    Blockse25250  blocksA8;   // A8
    std::uint64_t unkC8[8];   // C8
    Blockse26fc0  blocks108;  // 108
    std::uint64_t unk128;     // 128
    Obje69130     unk130;     // 130
    Blockse26fc0  blocks4C8;  // 4C8
    std::uint64_t unk4E8;     // 4E8
    Blockse694b0  blocks4F0;  // 4F0
    Blockse69420  blocks510;  // 510
    std::uint64_t unk530[2];  // 530
    Recorde96860  record540;  // 540
    Buffere86b10  buffer650;  // 650
    std::uint64_t unk660[4];  // 660
};
static_assert(offsetof(Obje69340, blocks18) == 0x18, "Obje69340::blocks18 offset");
static_assert(offsetof(Obje69340, blocks88) == 0x88, "Obje69340::blocks88 offset");
static_assert(offsetof(Obje69340, blocks108) == 0x108, "Obje69340::blocks108 offset");
static_assert(offsetof(Obje69340, unk130) == 0x130, "Obje69340::unk130 offset");
static_assert(offsetof(Obje69340, blocks4C8) == 0x4C8, "Obje69340::blocks4C8 offset");
static_assert(offsetof(Obje69340, blocks4F0) == 0x4F0, "Obje69340::blocks4F0 offset");
static_assert(offsetof(Obje69340, record540) == 0x540, "Obje69340::record540 offset");
static_assert(offsetof(Obje69340, buffer650) == 0x650, "Obje69340::buffer650 offset");
static_assert(sizeof(Obje69340) == 0x680, "Obje69340 size");
