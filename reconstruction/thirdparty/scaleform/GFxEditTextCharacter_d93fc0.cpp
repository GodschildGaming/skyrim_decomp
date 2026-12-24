// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the string release follows reconstruction/thirdparty/scaleform/StringHandle_d07300.h, the counted string handle GFxMovieRoot_d4b510.h and the DocView pointer at 0x118 GFxEditTextCharacter_d91e00.h (same folder); names and declarations from CommonLibSSE-NG and the CrashLogger PDB as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd93fc0 GFxEditTextCharacter::Functiond93fc0
// Adapted bodies: the string release in GString::~GString, from reconstruction/thirdparty/scaleform/StringHandle_d07300.h; the GASString constructor, from reconstruction/thirdparty/scaleform/GFxMovieRoot_d4b510.h; GString::DataDesc::GetCapacity, from CommonLibSSE-NG (src/RE/G/GString.cpp)
#include "GFxEditTextCharacter_d93fc0.h"

// Returns the handle InternText gives for one of three strings: the one at 0x168 when the argument is set, the pointer at
// 0x170 is set and the first qword it points to is not zero; otherwise the one that the object at 0x118 returns from the
// call that the argument and bit 1 of the word at 0x160 select.
GASString GFxEditTextCharacter::Functiond93fc0(GASEnvironment* a_environment, bool a_arg2)
{
    if (a_arg2) {
        if (unk170 && unk170->unk00 != 0) {
            return a_environment->stringContext.globalContext->stringManager->InternText(unk168);
        }
        if (HasFlag160Bit1()) {
            return a_environment->stringContext.globalContext->stringManager->InternText(unk118->Functione4d600());
        }
        return a_environment->stringContext.globalContext->stringManager->InternText(unk118->Functione4de40());
    }
    return a_environment->stringContext.globalContext->stringManager->InternText(unk118->Functione4de40());
}
