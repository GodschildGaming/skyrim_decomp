// Source exposure: mixed (the pinned image listing; the executable's run-time type information and community declarations through the included merged header).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkReferencedObjectInlineView: declared and labelled in the included merged header
// hkpCharacterContext_b97ab0, hkpCharacterContext_b97ab0::SetUnk28, hkpCharacterContext_b97ab0::unk28: GUESS(low) STANDIN; the owner is taken from the merged hkpCharacterContext destructor before this address and the size it frees
// hkpCharacterContext_b97ab0::unk10: GUESS(low); storage before the member
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

// guess: a member of hkpCharacterContext. The merged class covers this member with untyped storage.
class hkpCharacterContext_b97ab0 : public hkReferencedObjectInlineView
{
public:
    void SetUnk28(std::uint8_t a_value);  // compared: 0xb97ab0

    std::uint8_t unk10[0x18];  // 10
    std::uint8_t unk28;  // 28
};
static_assert(offsetof(hkpCharacterContext_b97ab0, unk28) == 0x28, "hkpCharacterContext_b97ab0::unk28 offset");
