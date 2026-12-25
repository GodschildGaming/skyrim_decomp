// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included header; CrashLogger names, Fallout 4 PDB names and 2013 linker map names through the included headers).
// Code origin: declarations follow the cited sibling; offsets and slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1ca00.cpp:1
// NiMultiTargetTransformController, NiInterpController, NiBlendTransformInterpolator: EXE_RTTI
// NiMultiTargetTransformController::ClearInterpolators: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// blendInterps, targets, numInterps: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController, NiObject, NiRefObject, NiAVObject, MemoryManager: declared in gamebryo/nimain/NiNode_ee1330.h and the headers it includes
// NiBlendTransformInterpolator::NiBlendTransformInterpolator, NiBlendTransformInterpolator::~NiBlendTransformInterpolator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// operator new[], operator delete[], unk10: GUESS(low) STANDIN
// Partial declaration of the controller for this unit: units of its other functions still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "gamebryo/nimain/NiNode_ee1330.h"

// The game's global array operators: arrays live on the engine heap.
void operator delete[](void* a_ptr);  // callee at 0x10bac0

inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

class NiInterpController : public NiTimeController
{
};
static_assert(sizeof(NiInterpController) == 0x48, "NiInterpController size");

// Blends the transforms of several interpolators into one.
class NiBlendTransformInterpolator : public NiObject
{
public:
    NiBlendTransformInterpolator();            // callee at 0xf67ea0
    ~NiBlendTransformInterpolator() override;  // callee at 0xf5e730

    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(NiBlendTransformInterpolator) == 0x48, "NiBlendTransformInterpolator size");

// Moves several objects at once, with one blend interpolator for each of them.
class NiMultiTargetTransformController : public NiInterpController
{
public:
    void ClearInterpolators();

private:
    NiBlendTransformInterpolator* blendInterps;  // 48
    NiAVObject**                  targets;       // 50
    std::uint16_t                 numInterps;    // 58
};
static_assert(sizeof(NiMultiTargetTransformController) == 0x60, "NiMultiTargetTransformController size");
