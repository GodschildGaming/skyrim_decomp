// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkListShape: EXE_RTTI
// bhkListShapeCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// bhkListShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
#pragma once

#include "bhkShapeCinfo.h"

struct bhkListShapeCinfo : bhkShapeCinfo
{
    bhkCinfoArray<const hkpShape*> unk08;  // 08
    bhkCinfoArray<std::uint32_t>   unk18;  // 18
};
static_assert(sizeof(bhkListShapeCinfo) == 0x28, "the allocation size the wrapper requests");

// The image has more slots in this class; the ones left out are not needed here.
class bhkListShape : public bhkShapeCollection
{
public:
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    void CopyCinfo(bhkListShapeCinfo* a_info);  // callee at 0x10b5490
};
