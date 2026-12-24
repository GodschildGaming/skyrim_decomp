// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// AIProcess, AIProcess::high, HighProcessData, headTracked: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// kDialogue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its place in HEAD_TRACK_TYPE
// AIProcess_6ff030, Function6ff030: GUESS(low); the owner is inferred from the functions around this one, no caller was found
#pragma once

#include "AIProcess_6ff050.h"

// View of AIProcess: the merged declaration has the members but lacks this function.
class AIProcess_6ff030 : public AIProcess
{
public:
    static constexpr int kDialogue = 4;

    bool Function6ff030() const;  // compared: 0x6ff030
};
