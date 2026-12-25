// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::DamageObjectFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DamageObjectFunctor::unk10, SkyrimScript::DamageObjectFunctor::unk14, SkyrimScript::DamageObjectFunctor::vm: GUESS(low)
// IsTaskPoolRequired, TaskQueueInterface, TaskQueueInterface::QueueUpdateDestructibleObject: CRASHLOGGER_PDB(59818@2026.10.24)
// a_refr, a_damage, a_arg3, a_cause: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_taskQueue3242650: GUESS(low)
// g_text19aad60: GUESS(low); messages in the image, declared only
// loaded, ref: GUESS(low)
#pragma once

#include "DelayFunctor.h"

bool IsTaskPoolRequired();  // compared callee: 0x6e49e0

class TaskQueueInterface
{
public:
    void QueueUpdateDestructibleObject(TESObjectREFR* a_refr, float a_damage, bool a_arg3, TESObjectREFR* a_cause);  // compared callee: 0x667f90
};

extern TaskQueueInterface* g_taskQueue3242650;
extern const char g_text19aad60[];

namespace SkyrimScript
{
    // Guess from the name and the calls: damages an object once the script engine runs it.
    class DamageObjectFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05).
        BSScript::Variable operator()() override;  // 01, compared: 0xa42590
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0xa426f0

        ObjectRefHandle                            unk10;             // 10
        float                                      unk14;             // 14
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 18
    };
    static_assert(offsetof(DamageObjectFunctor, unk10) == 0x10, "DamageObjectFunctor::unk10 offset");
    static_assert(offsetof(DamageObjectFunctor, unk14) == 0x14, "DamageObjectFunctor::unk14 offset");
    static_assert(offsetof(DamageObjectFunctor, vm) == 0x18, "DamageObjectFunctor::vm offset");
}
