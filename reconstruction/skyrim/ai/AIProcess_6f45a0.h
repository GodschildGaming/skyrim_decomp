// Source exposure: mixed (community headers; the pinned image listing; symbol names through the included header).
// Code origin: adapted from the matched twin 0x6f21f0 (reconstruction/skyrim/ai/AIProcess_6f21f0.cpp); offsets and types from this function's own listing. The process layout and the null handle come from the merged AIProcess_6ff1b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess_6f45a0: STANDIN GUESS(low); the AIProcess of the included header
// ClearLastTarget6f45a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "AIProcess_6ff1b0.h"

// AIProcess_6ff1b0.h declares the members this function uses, but not the function itself.
class AIProcess_6f45a0 : public AIProcess
{
public:
    void ClearLastTarget6f45a0();  // compared: 0x6f45a0
};
