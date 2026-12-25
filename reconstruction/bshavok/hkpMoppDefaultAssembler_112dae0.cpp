// Source exposure: mixed (community declarations through hkReferencedObject.h; CrashLogger PDB names; sibling declarations through hkBool.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Recipe reason: Havok is built with the older compiler, like the matched base class destructor at 0x112e880.
// 0x112dae0 hkpMoppDefaultAssembler::Function112dae0
// Adapted bodies: none.
#include "hkpMoppDefaultAssembler_112dae0.h"

namespace
{
constexpr std::int32_t kSmallNodeLimit = 22;
}

// Returns true when the number at 0x0C of the node is below 22, or when the current number is above the one at 0x30 of the assembler.
hkBool hkpMoppDefaultAssembler::Function112dae0(const MoppNode112dae0* a_node, const MoppState112dae0& a_current) const
{
    if (a_node->unk0C < kSmallNodeLimit) {
        return true;
    }
    if (a_current.unk00 > unk30) {
        return true;
    }
    return false;
}
