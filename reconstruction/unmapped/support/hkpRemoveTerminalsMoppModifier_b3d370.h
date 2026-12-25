// Source exposure: mixed (the pinned image listing and its run-time type information; repository unit 0xaaa150; names from bshavok/hkbNode.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from repository unit 0xaaa150 (bshavok/hkSimpleLocalFrame_aaa150): class and bases replaced, the added member left out.
// hkpRemoveTerminalsMoppModifier, hkpMoppModifier: EXE_RTTI STANDIN; partial views, with the bases that the type information gives the first
// FinishLoadedObject, Unk_01, Unk_02, a_flag, a_object, a_finishing, flag: GUESS(low); named for what the body does and by slot
// hkReferencedObject, hkFinishLoadedObjectFlag, finishing: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkbNode.h"

// The second base of the class below; what its functions do is not known.
class hkpMoppModifier
{
public:
    virtual ~hkpMoppModifier();  // 00, not reconstructed here
    virtual void Unk_01();       // 01
    virtual void Unk_02();       // 02
};

class hkpRemoveTerminalsMoppModifier : public hkReferencedObject, public hkpMoppModifier
{
public:
    // For an object that was loaded from a file; passes the flag on to the base.
    hkpRemoveTerminalsMoppModifier(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    // Builds the object in the memory it is given, a_object, with the loaded-object constructor. The flag made from a_finishing is
    // passed on to the base.
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb3d370
};
