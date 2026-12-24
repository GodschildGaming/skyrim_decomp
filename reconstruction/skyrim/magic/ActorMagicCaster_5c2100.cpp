// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c2100 ActorMagicCaster::Function5c2100
// Adapted bodies: none
#include "ActorMagicCaster_5c2100.h"

// Copies the magic node name for the casting source (left hand, right hand or other) into the
// output and returns true; returns false for any other casting source.
bool ActorMagicCaster::Function5c2100(BSFixedString& a_nodeName) const
{
    switch (castingSource) {
    case MagicSystem::CastingSource::kLeftHand: {
        FixedStrings* const strings = FixedStrings::GetSingleton();
        a_nodeName.Copy(strings->magicLeft);
        return true;
    }
    case MagicSystem::CastingSource::kRightHand: {
        FixedStrings* const strings = FixedStrings::GetSingleton();
        a_nodeName.Copy(strings->magicRight);
        return true;
    }
    case MagicSystem::CastingSource::kOther: {
        FixedStrings* const strings = FixedStrings::GetSingleton();
        a_nodeName.Copy(strings->magicOther);
        return true;
    }
    default:
        return false;
    }
}
