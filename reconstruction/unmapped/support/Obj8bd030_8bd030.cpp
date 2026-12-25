// Source exposure: mixed (community declarations and the Fallout 3 sibling through the shared NiAVObject.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; NiPoint3::operator= is the body in reconstruction/gamebryo/nimain/NiAVObject.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8bd030 Obj8bd030::Function8bd030
// CI hash: 0x8bd030 ?Function8bd030@Obj8bd030@@QEAA_NAEBULocation8bd030@@@Z
// Adapted bodies: NiPoint3::operator=, instantiated from reconstruction/gamebryo/nimain/NiAVObject.h (credited below); no other body.
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
#include "Obj8bd030_8bd030.h"

// Stores the candidate's point and returns true if the checker accepts it; otherwise stores the goal point and returns true if the
// candidate is on the goal triangle; otherwise returns false.
bool Obj8bd030::Function8bd030(const Location8bd030& a_candidate)
{
    bool accepted = true;
    if (checker->Check(a_candidate.position, 0.0f)) {
        chosen = a_candidate.position;
    } else if (a_candidate.triangle == goal.triangle) {
        chosen = goal.position;
    } else {
        accepted = false;
    }
    return accepted;
}
