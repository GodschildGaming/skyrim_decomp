// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSModifyOnceModifier: EXE_RTTI; its vtable is the one 0xbbae40 stores
// ~BSModifyOnceModifier: GUESS(low); CrashLogger gives 0xbbae40 only an address-based name on this class; the body is that of the destructor
// hkbNode::Unk_0A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name CommonLibSSE-NG gives slot 0xA of hkbNode; the parameter and the result type follow the listing
// a_message: GUESS(low)
// unk50, unk58, unk60, unk68: GUESS(low); named by offset
#pragma once

#include "BSLimbIKModifier_bb8880.h"

class BSModifyOnceModifier : public hkbModifier
{
public:
    // Deletes the two modifiers when they are clones, which this object owns.
    ~BSModifyOnceModifier() override;              // 00, 0xbbae40
    bool Unk_0A(hkStringPtr& a_message) override;  // 0A, 0xbbb010

    hkbModifier*  unk50;  // 50
    std::uint64_t unk58;  // 58
    hkbModifier*  unk60;  // 60
    std::uint64_t unk68;  // 68
};
static_assert(offsetof(BSModifyOnceModifier, unk50) == 0x50, "BSModifyOnceModifier::unk50 offset");
static_assert(offsetof(BSModifyOnceModifier, unk60) == 0x60, "BSModifyOnceModifier::unk60 offset");
static_assert(sizeof(BSModifyOnceModifier) == 0x70, "BSModifyOnceModifier size");
