// Source exposure: mixed (community declarations and CrashLogger names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue_93cfe0, g_text18eecd4: declared and labelled in the included ScriptObjectText_915110.h
// ScriptObjectText_956da0, GetText, unk00, root, member: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "ScriptObjectText_915110.h"

// Another menu part that keeps a script object with a text.
class ScriptObjectText_956da0
{
public:
    const char* GetText() const;

    std::uint8_t    unk00[0x20];  // 00
    GFxValue_93cfe0 root;         // 20
};
static_assert(offsetof(ScriptObjectText_956da0, root) == 0x20, "ScriptObjectText_956da0::root offset");
