// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbVariableBindingSet, hkbMirrorModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbVariableBindingSet::bindings: CRASHLOGGER_PDB(59818@2026.10.24)
// cloneState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CloneNode, variableBindingSet, unk18, unk43: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbMirrorModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbVariableBindingSet : public hkReferencedObject
{
public:
    hkArray<void*> bindings;  // 10
};

class hkbMirrorModifier : public hkReferencedObject
{
public:
    hkbMirrorModifier(const hkbMirrorModifier& a_other);  // callee at 0xb14590
    virtual hkbMirrorModifier* CloneNode();

    hkbVariableBindingSet* variableBindingSet;  // 10
    std::uint8_t           unk18[0x2A];         // 18
    std::uint8_t           cloneState;          // 42
    std::uint8_t           unk43[0x15];         // 43
};
static_assert(sizeof(hkbMirrorModifier) == 0x58, "the size of a clone");
