// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa44850 SkyrimScript::TetherFunctor::SaveImpl
// CI hash: 0xa44850 ?SaveImpl@TetherFunctor@SkyrimScript@@UEBA_NAEAVBSStorage@@@Z
// Adapted bodies: none
#include "TetherFunctor_a44850.h"

// Writes the base data, then the tethered reference and the horse; true when all three writes went well.
bool SkyrimScript::TetherFunctor::SaveImpl(BSStorage& a_storage) const
{
    bool result = DelayFunctor::SaveImpl(a_storage);
    result &= Function9d1ad0(a_storage, target);
    result &= Function9d1ad0(a_storage, horse);
    return result;
}
