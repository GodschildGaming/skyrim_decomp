// Source exposure: mixed (the pinned image listing; the executable's run-time type information and community declarations through the included merged header).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkReferencedObjectInlineView: declared and labelled in the included merged header
// hkpCharacterContext_b97aa0, hkpCharacterContext_b97aa0::SetUnk10, hkpCharacterContext_b97aa0::unk10: GUESS(low) STANDIN; the owner is taken from the merged hkpCharacterContext destructor before this address and the size it frees
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

// guess: a member of hkpCharacterContext. The merged class covers this member with untyped storage.
class hkpCharacterContext_b97aa0 : public hkReferencedObjectInlineView
{
public:
    void SetUnk10(std::uint32_t a_value);  // compared: 0xb97aa0

    std::uint32_t unk10;  // 10
};
static_assert(offsetof(hkpCharacterContext_b97aa0, unk10) == 0x10, "hkpCharacterContext_b97aa0::unk10 offset");
