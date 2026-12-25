// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names through the merged headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf8a820 BSAnimNotes::LoadBinary
// CI hash: 0xf8a820 ?LoadBinary@BSAnimNotes@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "BSAnimNotes_f8a820.h"

// Reads the number of notes and one link for each; the notes themselves are filled in when the links are resolved.
void BSAnimNotes::LoadBinary(NiStream& a_stream)
{
    NiObject::LoadBinary(a_stream);

    a_stream.iStr->ReadValue(count);
    if (count) {
        notes = new BSAnimNote*[count];
    }
    for (std::int32_t i = 0; i < count; ++i) {
        a_stream.LoadLinkID();
    }
}
