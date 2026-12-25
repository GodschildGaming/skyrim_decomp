// Source exposure: mixed (community declarations and CrashLogger names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptObjectText_915110, GetText, g_text18eecd4, unk00, root, member: GUESS(low) STANDIN
// GFxValue_93cfe0: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxValue_93cfe0.h"

extern const char g_text18eecd4[];  // data at 0x18eecd4, the member name

// A menu part that keeps a script object with a text.
class ScriptObjectText_915110
{
public:
    const char* GetText() const;

    std::uint8_t    unk00[0x18];  // 00
    GFxValue_93cfe0 root;         // 18
};
static_assert(offsetof(ScriptObjectText_915110, root) == 0x18, "ScriptObjectText_915110::root offset");
