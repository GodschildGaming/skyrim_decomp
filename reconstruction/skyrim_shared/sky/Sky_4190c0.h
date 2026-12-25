// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, SkyStaticRefData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Sky::skyStaticRefData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray4190c0, BSTArrayHeapAllocator4190c0, BSTArrayHeapAllocator4190c0::data, BSTArrayHeapAllocator4190c0::unk08: GUESS(low) STANDIN; an engine array
// BSTArrayBase, BSTArrayBase::RemoveElements, BSTArrayBase::_size: declared in bscore/BSTArrayBase_86e2a0.h
// Sky::UpdateSkyStaticRefs, Sky::Function419150, Sky::unk000, SkyStaticRefData::handle, SkyStaticRefData::flags, SkyStaticRefData::unk05, a_refData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArrayBase_86e2a0.h"

struct SkyStaticRefData
{
    std::uint32_t handle;    // 00
    std::uint8_t  flags;     // 04
    std::uint8_t  unk05[3];  // 05
};
static_assert(sizeof(SkyStaticRefData) == 0x8, "SkyStaticRefData size");

class BSTArrayHeapAllocator4190c0
{
public:
    void*         data;   // 00
    std::uint64_t unk08;  // 08
};

template <class T>
class BSTArray4190c0 : public BSTArrayHeapAllocator4190c0, public BSTArrayBase
{
};

class Sky
{
public:
    void UpdateSkyStaticRefs();

    // Updates one reference; returns false when it is gone.
    bool Function419150(SkyStaticRefData& a_refData);  // callee at 0x419150

    std::uint8_t                     unk000[0x2B0];     // 000
    BSTArray4190c0<SkyStaticRefData> skyStaticRefData;  // 2B0
};
static_assert(offsetof(Sky, skyStaticRefData) == 0x2B0, "Sky::skyStaticRefData offset");
