// Source exposure: mixed (community declarations and CrashLogger names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x956da0 ScriptObjectText_956da0::GetText
// CI hash: 0x956da0 ?GetText@ScriptObjectText_956da0@@QEBAPEBDXZ
// Adapted bodies: none.
#include "ScriptObjectText_956da0.h"

// Returns the text of the script object, or null when it has none.
const char* ScriptObjectText_956da0::GetText() const
{
    GFxValue_93cfe0 member;
    root.GetMember(g_text18eecd4, &member);
    // NOTE: original quirk: the text is returned after the value that holds it has given its reference back.
    return member.IsString() ? member.GetString() : nullptr;
}
