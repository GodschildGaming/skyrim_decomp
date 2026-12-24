// Source exposure: mixed (names from the sibling decompilations; the image RTTI; the pinned image listing).
// Code origin: the compared body follows 0xc81a90 (bshavok/Globals_c81a90), merged, without its reset of the stored id.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent.cpp:34
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp:92
// SPDX-License-Identifier: CC0-1.0
// hkpSphereCapsuleAgent: EXE_RTTI
// hkpSphereCapsuleAgent_c82520: STANDIN EXE_RTTI; a view of hkpSphereCapsuleAgent
// cleanup, removeContactPoint, hkpConstraintOwner: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkpContactMgr: STANDIN EXE_RTTI; partial view, only the table slots up to the one called here
// Slot01, Slot02, Slot03, Slot04: GUESS(low); named by table slot
#pragma once

#include "hkpSphereCapsuleAgent_c82560.h"

class hkpConstraintOwner;

// The included header only names this class; these are its table slots up to the one called here.
class hkpContactMgr
{
public:
    virtual ~hkpContactMgr();  // 00
    virtual void Slot01();     // 01
    virtual void Slot02();     // 02
    virtual void Slot03();     // 03
    virtual void Slot04();     // 04
    virtual void removeContactPoint(std::uint16_t a_id, hkpConstraintOwner& a_owner);  // 05
};

// The merged hkpSphereCapsuleAgent lacks this function. It is slot 07 of the image's table; the merged base
// declares no slot but the destructor, so it is declared as a plain member here.
class hkpSphereCapsuleAgent_c82520 : public hkpSphereCapsuleAgent
{
public:
    void cleanup(hkpConstraintOwner& a_owner);  // compared: 0xc82520
};
