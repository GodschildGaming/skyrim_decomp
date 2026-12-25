// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: LandRecord_2aa390::CreateGroupData.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2aa390 LandRecord_2aa390::CreateGroupData
// CI hash: 0x2aa390 ?CreateGroupData@LandRecord_2aa390@@UEAAXPEAUGroupHeader_2aa390@@PEBU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_d_o2.cpp:61
// Adapted bodies: LandRecord_2aa390::CreateGroupData.
// CrashLogger lists 0x2aa390 as a member of another class; nothing in this body confirms that class, so the class name here is made from the address.
#include "LandRecord_2aa390.h"

// Under a sub-block the cell's child group is made; under that group the temporary one.
void LandRecord_2aa390::CreateGroupData(GroupHeader_2aa390* a_out, const GroupHeader_2aa390* a_parent)
{
    if (!a_out) {
        return;
    }
    a_out->recordType = 0;
    if (!a_parent) {
        return;
    }
    TESObjectCELL* const parentCell = cell;
    const std::uint32_t cellID = cell->formID;
    switch (a_parent->type) {
    case 3:
    case 5:
        if (a_parent->label == parentCell->GetGroupSubBlockKey()) {
            a_out->recordType = g_tes4RecordType;
            a_out->type = 6;
            a_out->stamp = 0;
            a_out->label = cellID;
            a_out->length = 0;
        }
        break;
    case 6:
        if (a_parent->label == cellID) {
            a_out->recordType = g_tes4RecordType;
            a_out->type = 9;
            a_out->label = cell->formID;
            a_out->stamp = 0;
            a_out->length = 0;
        }
        break;
    }
}
