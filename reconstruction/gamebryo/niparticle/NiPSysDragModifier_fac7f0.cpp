// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling sources through NiPSysModifier.h).
// Code origin: written from the pinned image listing; the forms follow the merged 0xfd8bd0 (reconstruction/gamebryo/nianimation/BSWindModifier_fd8bd0.cpp) and 0xf9c450 (reconstruction/gamebryo/niparticle/NiPSysGravityModifier.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfac7f0 NiPSysDragModifier_fac7f0::LoadBinary
// 0xfac920 NiPSysDragModifier_fac7f0::SaveBinary
// CI hash: 0xfac7f0 ?LoadBinary@NiPSysDragModifier_fac7f0@@UEAAXAEAVNiStream@@@Z
// CI hash: 0xfac920 ?SaveBinary@NiPSysDragModifier_fac7f0@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: LoadBinary after the merged 0xfd8bd0 (reconstruction/gamebryo/nianimation/BSWindModifier_fd8bd0.cpp); SaveBinary after the merged 0xf9c450 (reconstruction/gamebryo/niparticle/NiPSysGravityModifier.cpp)
#include "NiPSysDragModifier_fac7f0.h"

// Reads the base modifier, one link number and the drag axis, then the three drag parameters.
void NiPSysDragModifier_fac7f0::LoadBinary(NiStream& a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    a_stream.LoadLinkID();
    dragAxis.LoadTriple(a_stream);
    a_stream.iStr->read(&percentage, 1);
    a_stream.iStr->read(&range, 1);
    a_stream.iStr->read(&rangeFalloff, 1);
}

// Writes the base modifier, the link to the drag object and the drag axis, then the three drag parameters.
void NiPSysDragModifier_fac7f0::SaveBinary(NiStream& a_stream)
{
    NiPSysModifier::SaveBinary(a_stream);
    a_stream.SaveLinkID(reinterpret_cast<NiObject*>(dragObject));
    dragAxis.SaveTriple(a_stream);
    a_stream.oStr->write(&percentage, 1);
    a_stream.oStr->write(&range, 1);
    a_stream.oStr->write(&rangeFalloff, 1);
}
