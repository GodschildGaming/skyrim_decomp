// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1d2270 (reconstruction/skyrim/ai/combat/BGSBlockBashData_1d2270.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x155dd0 ContainerItemExtra::Function155dd0
// CI hash: 0x155dd0 ?Function155dd0@ContainerItemExtra@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: the compared body, from its look-alike 0x1d2270 (reconstruction/skyrim/ai/combat/BGSBlockBashData_1d2270.cpp)
#include "ContainerItemExtra_155dd0.h"

// The form type of an actor base.
constexpr std::uint8_t kNPC = 0x2B;

// Replaces the form ID, which a pointer field holds until all forms are read, by the form. The ID
// counts from the file the source form is in.
template <class T>
inline void Resolve155dd0(T*& a_field, TESForm* a_source)
{
    std::uint32_t formID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_field));
    TESForm::AddCompileIndex(&formID, a_source->GetFile(-1));
    a_field = dynamic_cast<T*>(TESForm::LookupByID(formID));
}

// Turns the stored form IDs of the owner and, when an actor is the owner, of the global into pointers.
void ContainerItemExtra::Function155dd0(TESForm* a_source)
{
    if (owner) {
        Resolve155dd0(owner, a_source);
    }
    if (owner) {
        if (owner->formType == kNPC && conditional.global) {
            Resolve155dd0(conditional.global, a_source);
        }
    } else {
        conditional.rank = 0;
    }
}
