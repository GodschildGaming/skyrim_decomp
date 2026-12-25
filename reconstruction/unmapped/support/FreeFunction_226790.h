// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, through the included shared header; other repository units; the pinned image listing).
// Code origin: written from the pinned image listing; the walk over the children follows the merged unit gamebryo/nimain/NiAVObject_1061340.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, AsNode, name, parent, flags, children, DetachChild2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the merged header NiAVObject.h, included through FreeFunction_226630.h
// kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSVisitControl, ChildAt, NiNode::childrenSize: from FreeFunction_226630.h, labelled there
// _stricmp: OBSERVED; the C runtime function, declared by hand as in the merged units that compare names
// g_idleShowMarkers, g_furnitureCloneFlag: GUESS(low); two global switches, named as in the merged units BGSIdleMarker_391980.h and TESFurniture_26e110.h
// Function226790, SetHidden, VisitNamedObject, g_string1803838, a_object, a_context, a_hide, text, a_lhs, a_rhs, visit, node, childCount, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_226630.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

// The object flag that hides an object and everything below it.
constexpr std::uint32_t kHidden = 1;

extern bool g_idleShowMarkers;       // 0x20b6148
extern bool g_furnitureCloneFlag;    // 0x20b6130
extern const char g_string1803838[];

// Sets or clears the hidden flag of an object.
inline void SetHidden(NiAVObject* a_object, bool a_hide)
{
    if (a_hide) {
        a_object->flags |= kHidden;
    } else {
        a_object->flags &= ~kHidden;
    }
}

// Hides, shows or detaches an object that has the marker name, and has the walk pass over its children.
inline BSVisitControl VisitNamedObject(NiAVObject* a_object)
{
    BSVisitControl visit = BSVisitControl::kContinue;
    const char* const text = a_object->name._data;
    if (text && _stricmp(text, g_string1803838) == 0) {
        if (g_idleShowMarkers) {
            SetHidden(a_object, !g_furnitureCloneFlag);
        } else if (a_object->parent) {
            a_object->parent->DetachChild2(a_object);
        }
        visit = BSVisitControl::kSkipChildren;
    }
    return visit;
}

BSVisitControl Function226790(NiAVObject* a_object, void* a_context);  // compared: 0x226790
