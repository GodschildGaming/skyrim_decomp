// Source exposure: mixed (the pinned image listing; Skyrim LE symbol map and CrashLogger PDB names through merged units; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb2790 TextCopyCalls::GiveCopyd0ac40
// CI hash: 0xdb2790 ?GiveCopyd0ac40@TextCopyCalls@@SAXAEBVScriptCalld86bf0@@@Z
// 0xdb28a0 TextCopyCalls::GiveCopyd0ac90
// CI hash: 0xdb28a0 ?GiveCopyd0ac90@TextCopyCalls@@SAXAEBVScriptCalld86bf0@@@Z
// Adapted bodies: none.
#include "TextCopyCalls_db2790.h"

// Gives the script a copy of the target's text, made by the first of the two conversions.
void TextCopyCalls::GiveCopyd0ac40(const ScriptCalld86bf0& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kTextObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_183dd78, nullptr, 0);
        return;
    }

    const TextObjectdb2790* const object = static_cast<const TextObjectdb2790*>(a_call.thisPtr);
    a_call.result->SetText(object->text68.Copyd0ac40().node);
}

// Gives the script a copy of the target's text, made by the second of the two conversions.
void TextCopyCalls::GiveCopyd0ac90(const ScriptCalld86bf0& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kTextObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_183dd78, nullptr, 0);
        return;
    }

    const TextObjectdb2790* const object = static_cast<const TextObjectdb2790*>(a_call.thisPtr);
    a_call.result->SetText(object->text68.Copyd0ac90().node);
}
