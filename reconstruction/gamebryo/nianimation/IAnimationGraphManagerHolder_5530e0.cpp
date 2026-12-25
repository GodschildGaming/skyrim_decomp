// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_o2.cpp:70
// 0x5530e0 IAnimationGraphManagerHolder::SaveAnimationGraphManager
// CI hash: 0x5530e0 ?SaveAnimationGraphManager@IAnimationGraphManagerHolder@@SA_NAEAVIAnimationStreamWrite@@AEBV?$BSTSmartPointer@VBSAnimationGraphManager@@UBSTSmartPointerIntrusiveRefCount@@@@_N@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "IAnimationGraphManagerHolder_5530e0.h"

// Writes whether there is a graph manager, then the manager itself. Returns true when one was saved.
bool IAnimationGraphManagerHolder::SaveAnimationGraphManager(IAnimationStreamWrite& a_stream,
                                                             const BSTSmartPointer<BSAnimationGraphManager>& a_manager,
                                                             bool a_saveClipInfo)
{
    bool saved = false;
    if (a_manager) {
        a_stream.Write(true);
        a_manager->Save(a_stream, a_saveClipInfo);
        saved = true;
    } else {
        a_stream.Write(false);
    }
    return saved;
}
