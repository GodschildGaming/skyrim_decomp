// Source exposure: mixed (community declarations; the Fallout 3 sibling through the shared NiAVObject.h; the pinned image listing).
// Code origin: original walk from the pinned image listing; NiPoint3::operator= is the body in reconstruction/gamebryo/nimain/NiAVObject.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7fcd40 Function7fcd40
// CI hash: 0x7fcd40 ?Function7fcd40@@YA_NPEAXPEAVNiAVObject@@AEAVNiPoint3@@@Z
// Adapted bodies: NiPoint3::operator=, instantiated from reconstruction/gamebryo/nimain/NiAVObject.h (credited below); the walk adapts none.
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
#include "FreeFunction_7fcd40.h"

// Finds the first object, from a_object downwards, whose run-time type is or derives from g_rtti332e180, and copies its world
// position to a_translation. The children of such an object are not searched. Returns whether one was found; a_context is only
// passed down.
bool Function7fcd40(void* a_context, NiAVObject* a_object, NiPoint3& a_translation)
{
    if (!a_object) {
        return false;
    }
    bool found = false;
    // the shared header declares the return type of GetRTTI without the parent link that NiRTTILink has
    for (const NiRTTILink* rtti = reinterpret_cast<const NiRTTILink*>(a_object->GetRTTI()); rtti != nullptr; rtti = rtti->parent) {
        if (rtti == &g_rtti332e180) {
            a_translation = a_object->world.translate;
            found = true;
            break;
        }
    }
    NiNode* node = a_object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; !found && i < node->childrenSize; ++i) {
            NiAVObject* child = node->children[i];
            found |= Function7fcd40(a_context, child, a_translation);
        }
    }
    return found;
}
