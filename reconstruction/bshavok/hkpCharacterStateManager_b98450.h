// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterStateManager_b98450: EXE_RTTI STANDIN; hkpCharacterStateManager, whose merged declaration (Globals_b98500.h) has neither a base nor a constructor
// hkpCharacterState, registeredState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNumStates, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

class hkpCharacterState;

class hkpCharacterStateManager_b98450 : public hkReferencedObjectInlineView
{
public:
    static constexpr int kNumStates = 11;

    hkpCharacterStateManager_b98450();  // compared: 0xb98450
    ~hkpCharacterStateManager_b98450() override;

    hkpCharacterState* registeredState[kNumStates];  // 10
};
static_assert(offsetof(hkpCharacterStateManager_b98450, registeredState) == 0x10, "registeredState offset");
