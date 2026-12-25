// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers; CrashLogger PDB names; through MemoryManager.h, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the construction follows the matched constructor 0x5dafd0 (reconstruction/skyrim_shared/tempeffects/ReferenceEffect_5dafd0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEffect, ITempEffectFactory, ConcreteTempEffectFactory: EXE_RTTI
// ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffect::aimAtTarget, ReferenceEffect::finished, ReferenceEffect::ownController: CRASHLOGGER_PDB(59818@2026.10.24)
// ReferenceEffectController: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ITempEffectFactory::Create, ConcreteTempEffectFactory::Create, TypeID, a_size: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/tempeffects/BSTempEffect.h"

class ReferenceEffectController;

// The constructor is inline here because the factory has it inlined; the image also keeps it at 0x5dafd0.
class ReferenceEffect : public BSTempEffect
{
public:
    ReferenceEffect() :
        BSTempEffect(nullptr, 0.0f),
        controller(nullptr),
        target(0),
        aimAtTarget(0),
        finished(false),
        ownController(false)
    {
        lifetime = FLT_MAX;
    }

    ~ReferenceEffect() override;

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    ReferenceEffectController* controller;     // 30
    std::uint32_t              target;         // 38
    std::uint32_t              aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
};
static_assert(sizeof(ReferenceEffect) == 0x48, "the allocation size the factory requests");

class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory();        // 00
    virtual BSTempEffect* Create() = 0;  // 01
};

// Makes temporary effects of one class.
template <class T, std::uint8_t TypeID>
class ConcreteTempEffectFactory : public ITempEffectFactory
{
public:
    ~ConcreteTempEffectFactory() override;

    BSTempEffect* Create() override { return new T; }  // compared: 0x5daee0
};
