// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::EffectShader::Stop: OBSERVED; the name the image registers 0xa340d0 under for the script class
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// VM::TraceStack, a_str, a_stackID, a_severity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/I/IVirtualMachine.h
// VM::Slot00, VM::Slot01, Severity, Severity::kError: GUESS(low)
// ProcessLists, TESEffectShader, TESObjectREFR: from skyrim/ai/ProcessLists_785310.h, labelled there
// g_processLists219e570: GUESS(low); the name the merged header skyrim_shared/actors/Actor_6a50d0.h uses
// kText19a3a28, a_vm, a_self, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../ai/ProcessLists_785310.h"

enum class Severity : std::uint32_t
{
    kError = 2
};

class VM
{
public:
    virtual void Slot00();                                                                     // 00
    virtual void Slot01();                                                                     // 01
    virtual bool TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
};

extern ProcessLists* g_processLists219e570;
extern const char    kText19a3a28[];

namespace papyrus
{
    class EffectShader
    {
    public:
        static void Stop(VM* a_vm, std::uint32_t a_stackID, TESEffectShader* a_self, TESObjectREFR* a_target);  // compared: 0xa340d0
    };
}
