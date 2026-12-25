// Source exposure: mixed (the pinned image listing; community declarations through BSFixedString.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x736190 BoneFinder_736190::Find
// CI hash: 0x736190 ?Find@BoneFinder_736190@@QEAAPEAUNiAVObject736190@@PEAU2@PEBD@Z
// Adapted bodies: none.
#include "BoneFinder_736190.h"

// Finds a bone anywhere below a node by its name.
NiAVObject736190* BoneFinder_736190::Find(NiAVObject736190* a_root, const char* a_name)
{
    return GetBoneFromName(a_root, BSFixedString(a_name), true);
}
