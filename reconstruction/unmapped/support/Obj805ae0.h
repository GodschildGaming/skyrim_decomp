// Source exposure: mixed (community headers; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the array type is included from reconstruction/bscore/IOManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSingletonSDM: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj805ae0, Obj805ae0::Obj805ae0, g_singleton31a5720, g_counter3252a58: GUESS(low)
// BSTSingletonSDM::BSTSingletonSDM, BSTSingletonSDM::~BSTSingletonSDM: GUESS(low)
// unk00, unk08, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk79, unk7C, unk80, unk84, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8: GUESS(low)
// kNoValue: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:205 resembles BSTSingletonSDM::BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/IOManager.h"

class Obj805ae0;

extern Obj805ae0*    g_singleton31a5720;
extern std::uint32_t g_counter3252a58;

constexpr std::uint32_t kNoValue = 0xFFFFFFFF;

// Singleton base: records the live instance when it is built and forgets it when it is destroyed.
template <class T>
class BSTSingletonSDM
{
public:
    BSTSingletonSDM();
    ~BSTSingletonSDM();
};

template <>
BSTSingletonSDM<Obj805ae0>::BSTSingletonSDM();
template <>
BSTSingletonSDM<Obj805ae0>::~BSTSingletonSDM();

// The singleton that g_singleton31a5720 points to.
class Obj805ae0 : public BSTSingletonSDM<Obj805ae0>
{
public:
    Obj805ae0();  // 0x805ae0

    std::uint64_t unk00;       // 00
    BSTArray      unk08;       // 08
    std::uint32_t unk20{ 0 };  // 20
    std::uint64_t unk28{ 0 };  // 28
    std::uint64_t unk30{ 0 };  // 30
    std::uint64_t unk38{ 0 };  // 38
    std::uint32_t unk40{ 0 };  // 40
    std::uint64_t unk48{ 0 };  // 48
    std::uint64_t unk50{ 0 };  // 50
    std::uint64_t unk58{ 0 };  // 58
    std::uint64_t unk60{ 0 };  // 60
    std::uint64_t unk68{ 0 };  // 68
    std::uint64_t unk70{ 0 };  // 70
    std::uint8_t  unk78{ 1 };  // 78
    std::uint8_t  unk79{ 0 };  // 79
    std::uint32_t unk7C{ 0 };  // 7C
    std::uint32_t unk80{ 0 };  // 80
    std::uint32_t unk84{ 0 };  // 84
    std::uint64_t unk88{ 0 };  // 88
    std::uint64_t unk90{ 0 };  // 90
    std::uint64_t unk98{ 0 };  // 98
    std::uint32_t unkA0{ kNoValue };  // A0
    std::uint64_t unkA8{ 0 };  // A8
    std::uint64_t unkB0{ 0 };  // B0
    std::uint64_t unkB8{ 0 };  // B8
};
static_assert(offsetof(Obj805ae0, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(Obj805ae0, unk7C) == 0x7C, "unk7C offset");
static_assert(sizeof(Obj805ae0) == 0xC0, "Obj805ae0 size");

// Stores the new instance in its global pointer.
template <>
inline BSTSingletonSDM<Obj805ae0>::BSTSingletonSDM()
{
    g_singleton31a5720 = static_cast<Obj805ae0*>(this);
}

// Clears the global pointer.
template <>
inline BSTSingletonSDM<Obj805ae0>::~BSTSingletonSDM()
{
    g_singleton31a5720 = nullptr;
}
