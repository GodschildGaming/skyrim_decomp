// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included headers; CrashLogger PDB names; sibling source fnv_decomp).
// Code origin: the body follows the merged NiStringsExtraData::CopyMembers in reconstruction/gamebryo/nimain/NiStringsExtraData.cpp, with the selected index added from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf16820 NiSwitchStringExtraData::CopyMembers
// CI hash: 0xf16820 ?CopyMembers@NiSwitchStringExtraData@@QEAAXPEAV1@@Z
// Adapted bodies: NiSwitchStringExtraData::CopyMembers, from the merged reconstruction/gamebryo/nimain/NiStringsExtraData.cpp and, through it, the sibling body cited in the header (CC0-1.0).
#include "NiSwitchStringExtraData_f16820.h"

#include <cstring>

#include "bscore/Unlockeac790.h"

// Copies the strings and the selected index into the destination; an index outside the list becomes -1.
void NiSwitchStringExtraData::CopyMembers(NiSwitchStringExtraData* a_dest)
{
    NiExtraData::CopyMembers(a_dest);

    if (strings && size) {
        a_dest->size = size;
        a_dest->index = (index > -1 && index < static_cast<std::int32_t>(size)) ? index : -1;
        a_dest->strings = static_cast<char**>(Unlockeac790::Functioneac790(static_cast<std::size_t>(size) * sizeof(char*)));
        for (std::uint32_t i = 0; i < size; ++i) {
            if (strings[i]) {
                const std::size_t length = std::strlen(strings[i]) + 1;
                a_dest->strings[i] = static_cast<char*>(Unlockeac790::Functioneac790(length));
                strcpy_s(a_dest->strings[i], length, strings[i]);
            } else {
                a_dest->strings[i] = nullptr;
            }
        }
    } else {
        a_dest->strings = nullptr;
        a_dest->size = 0;
    }
}
