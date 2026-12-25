// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names through hkpPointToPathConstraintData_b50830.h).
// Code origin: original reconstruction from the pinned image listing; the atom type is the one of the unit for 0xb50830.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGenericConstraintData_b796d0: EXE_RTTI STANDIN; hkpGenericConstraintData, whose merged declarations have no loading constructor
// hkFinishLoadedObjectFlag, finishing: from hkbNode.h, labelled there
// hkpBridgeConstraintAtom, init: from hkpPointToPathConstraintData_b50830.h, labelled there
// GenericConstraintScheme, bridgeAtom, scheme, unk00, unk08, unk10, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"
#include "hkpPointToPathConstraintData_b50830.h"

// The constraint's scheme. The merged Objb78720.h has its loading constructor as a plain function.
class GenericConstraintScheme
{
public:
    GenericConstraintScheme(hkFinishLoadedObjectFlag a_flag);  // callee at 0xb78720, declared only

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};

class hkpGenericConstraintData_b796d0 : public hkReferencedObject
{
public:
    hkpGenericConstraintData_b796d0(hkFinishLoadedObjectFlag a_flag);  // compared: 0xb796d0

    std::uint64_t           unk10;       // 10
    hkpBridgeConstraintAtom bridgeAtom;  // 18
    GenericConstraintScheme scheme;      // 30; only its start is declared
};
static_assert(offsetof(hkpGenericConstraintData_b796d0, bridgeAtom) == 0x18, "bridgeAtom offset");
static_assert(offsetof(hkpGenericConstraintData_b796d0, scheme) == 0x30, "scheme offset");
