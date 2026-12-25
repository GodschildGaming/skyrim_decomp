// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names; one Fallout 3 sibling body resembles a constructor and was not opened).
// Code origin: original reconstruction from the pinned image listing; the placement of the loading constructor follows reconstruction/bshavok/hkpBallAndSocketConstraintData_b50660.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpPointToPathConstraintData_b50830: EXE_RTTI STANDIN; hkpPointToPathConstraintData, whose merged declarations have no loading constructor
// hkpBridgeConstraintAtom, init: CRASHLOGGER_PDB(59818@2026.10.24); the merged Objb70360.h has the same function under placeholder names
// hkFinishLoadedObjectFlag, finishing: from hkbNode.h, labelled there
// FinishLoadedObject, constraintData, bridgeAtom, unk00, unk08, unk10, a_constraintData, a_flag, a_object, a_finishing: GUESS(low)
// Adapted bodies: none known besides the placement form named above. The origin check reports hkpBridgeConstraintAtom::hkpBridgeConstraintAtom as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3iso_00a6f510_o2.cpp:37 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3iso_00a6f510_o2.cpp:37 resembles hkpBridgeConstraintAtom::hkpBridgeConstraintAtom (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

// Refers back to the constraint data that holds it.
class hkpBridgeConstraintAtom
{
public:
    // The saved atom knows its constraint data; what the function sets for it is not saved.
    hkpBridgeConstraintAtom(hkFinishLoadedObjectFlag a_flag)
    {
        if (a_flag.finishing) {
            init(constraintData);
        }
    }

    void init(void* a_constraintData);  // callee at 0xb70360, declared only

    std::uint64_t unk00;           // 00
    std::uint64_t unk08;           // 08
    void*         constraintData;  // 10
};

class hkpPointToPathConstraintData_b50830 : public hkReferencedObject
{
public:
    hkpPointToPathConstraintData_b50830(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        bridgeAtom(a_flag)
    {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb50830

    std::uint64_t           unk10;       // 10
    hkpBridgeConstraintAtom bridgeAtom;  // 18
};
static_assert(offsetof(hkpPointToPathConstraintData_b50830, bridgeAtom) == 0x18, "bridgeAtom offset");
