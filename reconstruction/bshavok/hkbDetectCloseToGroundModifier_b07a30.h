// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkbVariableBindingSet_b07a30.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbDetectCloseToGroundModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkbDetectCloseToGroundModifier::IsValid: CRASHLOGGER_PDB(59818@2026.10.24)
// text, IsBoneSet, variableBindingSet, unk18, boneIndex, animBoneIndex, g_ragdollBonePath, g_animationBonePath, g_noBoneText, g_twoBonesText: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbDetectCloseToGroundModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbVariableBindingSet_b07a30.h"

// Texts of the game, referred to and not repeated here.
extern const char g_ragdollBonePath[];    // data at 0x19dcb00
extern const char g_animationBonePath[];  // data at 0x19dcc30
extern const char g_noBoneText[];         // data at 0x19e44e0
extern const char g_twoBonesText[];       // data at 0x19e4520

class hkStringPtr
{
public:
    hkStringPtr& operator=(const char* a_text);  // callee at 0xaa77f0

    char* text;  // 00
};

class hkbDetectCloseToGroundModifier : public hkReferencedObject
{
public:
    virtual bool IsValid(hkStringPtr& a_error) const;

    // A bone counts as given when it has an index or a variable sets it.
    bool IsBoneSet(std::int16_t a_index, const hkbVariableBindingSet* a_bindings, const char* a_memberPath) const
    {
        return a_index >= 0 || (a_bindings && a_bindings->FindBindingForMember(a_memberPath));
    }

    const hkbVariableBindingSet* variableBindingSet;  // 10
    std::uint8_t                 unk18[0x54];         // 18
    std::int16_t                 boneIndex;           // 6C
    std::int16_t                 animBoneIndex;       // 6E
};
