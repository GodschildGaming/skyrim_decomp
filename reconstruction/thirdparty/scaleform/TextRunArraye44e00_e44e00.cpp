// Source exposure: mixed (community headers; CrashLogger PDB names, through GFxDrawTextImpl_1181c50.h; the pinned image listing).
// Code origin: the resize follows the merged 0xd65850 (reconstruction/thirdparty/scaleform/ValueArrayd65850_d65850.cpp) and CommonLibSSE-NG; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe44e00 TextRunArraye44e00::ResizeNoConstruct
// CI hash: 0xe44e00 ?ResizeNoConstruct@TextRunArraye44e00@@QEAAXPEBX_K@Z
// Adapted bodies: TextRunArraye44e00::ResizeNoConstruct from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 (MIT), its DestructArray from DestructBackwardd65850 of the merged thirdparty/scaleform/ValueArrayd65850_d65850.h (CC0-1.0).
#include "TextRunArraye44e00_e44e00.h"

// Sets the length. A shorter array has its cut-off elements destroyed, and its block shrunk when less than half of it is
// still used; a length that reaches the capacity grows the block by a quarter more than asked for.
void TextRunArraye44e00::ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize)
{
    const UPInt oldSize = size;
    if (a_newSize < oldSize) {
        DestructArray(data + a_newSize, oldSize - a_newSize);
        if (a_newSize < (capacity >> 1)) {
            Reserve(a_heapAddr, a_newSize);
        }
    } else if (a_newSize >= capacity) {
        Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
    }
    size = a_newSize;
}
