// Source exposure: mixed (2013 map symbol names; the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: written from the pinned image listing; the constructor follows NativeFunction1_a0b5e0 in bsscript/NativeFunction1_a0b5e0.h, this author's own unit for 0xa0b5e0 (in the open pull request 3717, not merged yet).
// Adapted bodies: the constructor, after NativeFunction1_a0b5e0 in bsscript/NativeFunction1_a0b5e0.h, which adapts the merged unit unmapped/support/Function_a0b230.cpp (0xa0b230); the copying TypeInfo_a0bf60::operator= has the body of TypeInfo::operator= in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa0bf60 NativeFunction2_a0bf60<Actor, void, SpellItem*, std::uint32_t>::NativeFunction2_a0bf60
// CI hash: 0xa0bf60 ??0?$NativeFunction2_a0bf60@VActor@@XPEAVSpellItem@@I@@QEAA@PEBD0P6AXPEAVIVirtualMachine@BSScript@@IPEAVActor@@PEAVSpellItem@@I@ZAEBV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
#include "NativeFunction2_a0bf60.h"

// Makes the script function for a native callback of an actor that takes a spell and an unsigned number.
template NativeFunction2_a0bf60<Actor, void, SpellItem*, std::uint32_t>::NativeFunction2_a0bf60(
    const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);
