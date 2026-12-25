// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; through hkBool.h, momusdigital sibling declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb03a80 hkbModifierGenerator_b03a80::hkbModifierGenerator_b03a80 (modifier and generator)
// CI hash: 0xb03a80 ??0hkbModifierGenerator_b03a80@@QEAA@PEAVhkReferencedObject@@0@Z
// 0xb03b30 hkbModifierGenerator_b03a80::hkbModifierGenerator_b03a80 (copy)
// CI hash: 0xb03b30 ??0hkbModifierGenerator_b03a80@@QEAA@AEBV0@@Z
// 0xb03bb0 hkbModifierGenerator_b03a80::sub_140A27C10
// CI hash: 0xb03bb0 ?sub_140A27C10@hkbModifierGenerator_b03a80@@QEAAXHAEAUChildrenInfo_b03a80@@@Z
// Adapted bodies: none
#include "hkbModifierGenerator_b03a80.h"

// Joins a modifier and a generator, taking a reference on each.
hkbModifierGenerator_b03a80::hkbModifierGenerator_b03a80(hkReferencedObject* a_modifier, hkReferencedObject* a_generator)
    : modifier(a_modifier)
    , generator(a_generator)
{
    userData |= kHasOutput;
}

// Copies the node and shares the modifier and the generator of the original.
hkbModifierGenerator_b03a80::hkbModifierGenerator_b03a80(const hkbModifierGenerator_b03a80& a_rhs)
    : hkbNode_b03a80(a_rhs)
    , modifier(a_rhs.modifier)
    , generator(a_rhs.generator)
{
    userData |= kHasOutput;
}

// Lists the generator first and, unless only generators are wanted, the modifier after it.
void hkbModifierGenerator_b03a80::sub_140A27C10(std::int32_t a_flags, ChildrenInfo_b03a80& a_info)
{
    a_info.children->SetSize(1);
    a_info.children->_data[0].node = generator._ptr;
    if (!(a_flags & kGeneratorsOnly) && modifier._ptr) {
        a_info.children->SetSize(2);
        a_info.children->_data[1].node = modifier._ptr;
        if (a_flags & kActiveOnly) {
            a_info.children->_data[1].unk0A = false;
        }
    }
    if (a_flags & kActiveOnly) {
        a_info.children->_data[0].unk0A = true;
        a_info.unk0A = true;
    }
}
