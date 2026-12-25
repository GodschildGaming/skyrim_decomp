// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterStateManager, RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterState, m_states, kStateCount: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

// A character state, down to its reference count.
class CharacterState
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// Owns one state object for each way a character can move.
class hkpCharacterStateManager : public hkReferencedObjectInlineView
{
public:
    enum
    {
        kStateCount = 11
    };

    ~hkpCharacterStateManager() override;

    CharacterState* m_states[kStateCount];  // 10
};
static_assert(offsetof(hkpCharacterStateManager, m_states) == 0x10, "state table offset");
