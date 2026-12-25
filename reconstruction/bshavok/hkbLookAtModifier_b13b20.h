// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkbVariableBindingSet_b07a30.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbLookAtModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkbLookAtModifier::IsValid: CRASHLOGGER_PDB(59818@2026.10.24)
// text, IsBoneSet, variableBindingSet, unk18, headIndex, neckIndex, g_headPath, g_neckPath, g_missingBoneText: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbLookAtModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbVariableBindingSet_b07a30.h"

// Texts of the game, referred to and not repeated here.
extern const char g_headPath[];         // data at 0x19dbe48
extern const char g_neckPath[];         // data at 0x19dbe58
extern const char g_missingBoneText[];  // data at 0x19e4a20

class hkStringPtr
{
public:
    hkStringPtr& operator=(const char* a_text);  // callee at 0xaa77f0

    char* text;  // 00
};

class hkbLookAtModifier : public hkReferencedObject
{
public:
    virtual bool IsValid(hkStringPtr& a_error) const;

    // A bone counts as given when it has an index or a variable sets it.
    bool IsBoneSet(std::int16_t a_index, const hkbVariableBindingSet* a_bindings, const char* a_memberPath) const
    {
        return a_index >= 0 || (a_bindings && a_bindings->FindBindingForMember(a_memberPath));
    }

    const hkbVariableBindingSet* variableBindingSet;  // 10
    std::uint8_t                 unk18[0xA8];         // 18
    std::int16_t                 headIndex;           // C0
    std::int16_t                 neckIndex;           // C2
};
