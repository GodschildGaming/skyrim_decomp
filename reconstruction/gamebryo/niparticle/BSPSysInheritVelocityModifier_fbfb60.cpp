// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling sources through NiPSysModifier.h).
// Code origin: written from the pinned image listing; the forms follow the merged 0xfd8bd0 (reconstruction/gamebryo/nianimation/BSWindModifier_fd8bd0.cpp) and 0xf9c450 (reconstruction/gamebryo/niparticle/NiPSysGravityModifier.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfbfb60 BSPSysInheritVelocityModifier_fbfb60::LoadBinary
// 0xfbfc80 BSPSysInheritVelocityModifier_fbfb60::SaveBinary
// CI hash: 0xfbfb60 ?LoadBinary@BSPSysInheritVelocityModifier_fbfb60@@UEAAXAEAVNiStream@@@Z
// CI hash: 0xfbfc80 ?SaveBinary@BSPSysInheritVelocityModifier_fbfb60@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: LoadBinary after the merged 0xfd8bd0 (reconstruction/gamebryo/nianimation/BSWindModifier_fd8bd0.cpp); SaveBinary after the merged 0xf9c450 (reconstruction/gamebryo/niparticle/NiPSysGravityModifier.cpp)
#include "BSPSysInheritVelocityModifier_fbfb60.h"

// Reads the base modifier and one link number, then the three trailing scalar parameters.
void BSPSysInheritVelocityModifier_fbfb60::LoadBinary(NiStream& a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    a_stream.LoadLinkID();
    a_stream.iStr->read(&unk54, 1);
    a_stream.iStr->read(&unk58, 1);
    a_stream.iStr->read(&unk5C, 1);
}

// Writes the base modifier and the link to the target, then the three trailing scalar parameters.
void BSPSysInheritVelocityModifier_fbfb60::SaveBinary(NiStream& a_stream)
{
    NiPSysModifier::SaveBinary(a_stream);
    a_stream.SaveLinkID(reinterpret_cast<NiObject*>(target));
    a_stream.oStr->write(&unk54, 1);
    a_stream.oStr->write(&unk58, 1);
    a_stream.oStr->write(&unk5C, 1);
}
