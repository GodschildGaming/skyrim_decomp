// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10ecb90 hkConstraintChainCinfo::SaveBinary
// CI hash: 0x10ecb90 ?SaveBinary@hkConstraintChainCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "hkConstraintChainCinfo_10ecb90.h"

// Writes the number of bodies and a link to the wrapper of each, then the common part.
void hkConstraintChainCinfo::SaveBinary(NiStream& a_stream)
{
    std::uint32_t count = entities._size;
    a_stream.oStr->WriteValue(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        const hkpEntity* entity = entities._data[static_cast<std::int32_t>(i)];
        a_stream.SaveLinkID(entity ? reinterpret_cast<const NiObject*>(entity->m_userData) : nullptr);
    }
    hkConstraintCinfo::SaveBinary(a_stream);
}
