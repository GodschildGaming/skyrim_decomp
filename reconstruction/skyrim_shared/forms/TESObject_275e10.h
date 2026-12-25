// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESObject_275e10: EXE_RTTI; the class whose table holds this function in slot 66, with this unit's address as suffix
// IsMarker, QIsLODLandObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of slots 42 and 1E
// kForm07, kForm0F, kActivator, kLight, kStatic, kForm2F, GetModelName1eb3f0, HasModel1eb370, g_markerModel1814e68, EqualNames, a_lhs, a_rhs, a_form: GUESS(low)
// _stricmp: GUESS(low); the call goes through an import slot and takes the model name first
#pragma once

#include "TESObject.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

extern const char g_markerModel1814e68[];  // 0x1814e68

// Callee at 0x1eb3f0. The merged TESForm_1eb3f0.h has it as a static member of a TESForm of its own, which cannot be used beside TESObject.h.
const char* GetModelName1eb3f0(TESForm* a_form);
// Callee at 0x1eb370. The merged TESObjectLIGH_1eb370.h types the result as bool; this caller tests a whole number.
int HasModel1eb370(TESForm* a_form);

// The merged TESObject declares only the slots it compares. IsMarker is virtual (slot 42) in the image;
// it is declared non-virtual because only this body is compared.
class TESObject_275e10 : public TESObject
{
public:
    // guess: the form types that are tested, named after what the checks suggest where they do.
    enum : std::uint32_t
    {
        kForm07 = 0x07,
        kForm0F = 0x0F,
        kActivator = 0x18,
        kLight = 0x1F,
        kStatic = 0x22,
        kForm2F = 0x2F
    };

    bool IsMarker();  // compared: 0x275e10
};
