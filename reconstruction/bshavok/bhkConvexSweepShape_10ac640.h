// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexSweepShape: EXE_RTTI
// bhkConvexSweepShapeCinfo, bhkConvexSweepShapeCinfo::unk08, bhkConvexSweepShapeCinfo::unk10, bhkConvexSweepShapeCinfo::unk14: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// bhkConvexSweepShape::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "bhkShapeCinfo.h"

struct bhkConvexSweepShapeCinfo : bhkConvexShapeCinfo
{
    bhkConvexSweepShapeCinfo() : unk08(nullptr), unk10(20.0f), unk14(5.0f) {}

    void* unk08;  // 08
    float unk10;  // 10
    float unk14;  // 14
};
static_assert(sizeof(bhkConvexSweepShapeCinfo) == 0x18, "the allocation size the wrapper requests");

// Its override of Unk_2E is not reconstructed here and is left out.
class bhkConvexSweepShape : public bhkConvexShape
{
public:
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F
};
