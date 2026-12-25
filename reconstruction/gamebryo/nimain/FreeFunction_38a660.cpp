// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing and its run-time type information; the Fallout 3 sibling, named by the origin check only; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x38a660 Function38a660
// CI hash: 0x38a660 ?Function38a660@@YAXIPEAVNiAVObject@@@Z
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it)
// Adapted bodies: none known. The origin check reports IsKindOf as similar to momusdigital/f3_decomp@f5bac1b5 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#include "FreeFunction_38a660.h"

// Walks down to the geometry and makes all parts of a dismember skin visible.
void Function38a660(std::uint32_t a_arg, NiAVObject* object)
{
    if (object) {
        NiNode* node = object->AsNode();
        if (node) {
            for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
                Function38a660(a_arg, node->children[i]);
            }
        } else {
            BSGeometry* geometry = object->AsGeometry();
            if (geometry) {
                BSDismemberSkinInstance* skin = netimmerse_cast<BSDismemberSkinInstance>(&NiRTTI_BSDismemberSkinInstance, geometry->skinInstance.pointer);
                if (skin) {
                    skin->ShowAllPartitions();
                }
            }
        }
    }
}
