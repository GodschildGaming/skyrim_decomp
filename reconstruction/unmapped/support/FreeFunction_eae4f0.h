// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Calleeeae4f0, Sinkeae4f0, Unk_05, Unk_06, Unk_07, SinkHoldereae4f0, g_sinkSource3281448, sink, a_size: GUESS(low); Calleeeae4f0 is the spelling of the merged Objeafda0.h
// Sinkeacaf0, gSinkeacaf0, Unkeaea40, Functioneaea40, MemoryManager: declared and labelled in the included merged headers
// Adapted bodies: none

#pragma once

#include <cstddef>

#include "../../bscore/MemoryManager.h"
#include "../leaves/Unkeaea40_eaea40.h"
#include "FreeFunction_eacaf0.h"

// The merged Sinkeacaf0 declares the slots up to the fifth only.
class Sinkeae4f0 : public Sinkeacaf0
{
public:
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();  // guess: makes the sink ready for use
};

// A pointer to a sink in a memory block of its own.
struct SinkHoldereae4f0
{
    SinkHoldereae4f0() {}

    // Such holders come from the engine's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    Sinkeacaf0* sink;  // 00
};
static_assert(sizeof(SinkHoldereae4f0) == sizeof(Sinkeacaf0*), "SinkHoldereae4f0 size");

extern Unkeaea40* g_sinkSource3281448;

void Calleeeae4f0();  // compared: 0xeae4f0
