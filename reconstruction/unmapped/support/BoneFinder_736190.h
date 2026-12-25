// Source exposure: mixed (the pinned image listing; community declarations through BSFixedString.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoneFinder_736190, Find, a_root, a_name, a_recurse, NiAVObject736190: GUESS(low) STANDIN
// GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission) STANDIN; labelled as in the merged gamebryo/nimain/NiAVObject.h
// BSFixedString: from the included header, labelled there
#pragma once

#include "../../bscore/BSFixedString.h"

struct NiAVObject736190;

NiAVObject736190* GetBoneFromName(NiAVObject736190* a_root, const BSFixedString& a_name, bool a_recurse);  // callee at 0xfddac0

class BoneFinder_736190
{
public:
    // Finds a bone below a node by its name.
    NiAVObject736190* Find(NiAVObject736190* a_root, const char* a_name);
};
