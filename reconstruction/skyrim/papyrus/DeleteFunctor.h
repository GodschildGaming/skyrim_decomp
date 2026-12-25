// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::DeleteFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DeleteFunctor::unk10, SkyrimScript::DeleteFunctor::vm: GUESS(low)
// GarbageCollector, GarbageCollector::Add: CRASHLOGGER_PDB(59818@2026.10.24)
// g_garbageCollector219e5d0: GUESS(low); the spelling of the merged header bsmain/TES_1a5cd0.h
// a_refr, a_arg2: GUESS(low)
// g_text19aad80: GUESS(low); messages in the image, declared only
// ref: GUESS(low)
#pragma once

#include "DelayFunctor.h"

class GarbageCollector
{
public:
    void Add(TESObjectREFR* a_refr, bool a_arg2);  // compared callee: 0x64dab0
};

extern GarbageCollector* g_garbageCollector219e5d0;
extern const char g_text19aad80[];

namespace SkyrimScript
{
    // Hands a reference to the garbage collector.
    class DeleteFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05), LoadImpl (slot 06).
        BSScript::Variable operator()() override;  // 01, compared: 0xa42da0

        ObjectRefHandle                            unk10;             // 10
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 18
    };
    static_assert(offsetof(DeleteFunctor, unk10) == 0x10, "DeleteFunctor::unk10 offset");
    static_assert(offsetof(DeleteFunctor, vm) == 0x18, "DeleteFunctor::vm offset");
}
