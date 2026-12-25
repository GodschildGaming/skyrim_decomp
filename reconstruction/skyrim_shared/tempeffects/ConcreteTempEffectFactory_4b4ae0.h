// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the node creation follows the merged unit for 0x1002670 and the constructor the merged unit for 0x4b4bd0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Note: the merged factory headers pair the factory with an empty effect class, and the merged views of BSTempEffectSPG lack the inline constructor and the heap.
// ITempEffectFactory, ConcreteTempEffectFactory, BSTempEffectSPG: EXE_RTTI
// BSTempEffectSPG::data, BSTempEffectSPG::spg3D, BSTempEffectSPG::unk40, BSTempEffectSPG::unk44, BSTempEffectSPG::unk48, BGSShaderParticleGeometryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ITempEffectFactory::Create, ConcreteTempEffectFactory::Create, kSPGEffect: GUESS(low); the value is the one in the factory's type name
#pragma once

#include <cstddef>

#include "BSTempEffect.h"
#include "bscore/MemoryManager.h"

class BGSShaderParticleGeometryData;

class BSTempEffectSPG : public BSTempEffect
{
public:
    BSTempEffectSPG() :
        BSTempEffect(nullptr, 0.0f),
        data(nullptr),
        spg3D(nullptr),
        unk40(0.0f),
        unk44(0.0f),
        unk48(false)
    {
    }
    ~BSTempEffectSPG() override;  // 00

    // The engine heap; the factory tests the result before constructing.
    // throw(): the compared factory has no separate EH state for the inlined heap call.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BGSShaderParticleGeometryData* data;  // 30
    NiAVObject* spg3D;                    // 38
    float unk40;                          // 40
    float unk44;                          // 44
    bool unk48;                           // 48
};
static_assert(sizeof(BSTempEffectSPG) == 0x50, "the size the factory requests");

class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory();       // 00
    virtual BSTempEffect* Create() = 0;  // 01
};

template <class T, TEMP_EFFECT_TYPE TYPE>
class ConcreteTempEffectFactory : public ITempEffectFactory
{
public:
    ~ConcreteTempEffectFactory() override;  // 00

    // Makes one empty effect of the factory's type.
    BSTempEffect* Create() override { return new T; }  // 01
};

constexpr TEMP_EFFECT_TYPE kSPGEffect = static_cast<TEMP_EFFECT_TYPE>(6);
