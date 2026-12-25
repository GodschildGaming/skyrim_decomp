// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1491e50 Function1491e50
// CI hash: 0x1491e50 ?Function1491e50@@YA_NPEBUTaggedStringList@@AEBVBSFixedString@@_N@Z
// 0x1492730 Function1492730
// CI hash: 0x1492730 ?Function1492730@@YA_NPEBUTaggedStringList@@AEBVBSFixedString@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_1491e50.h"

// Returns the low bit of the entry with the name, which is false if there is none.
bool Function1491e50(const TaggedStringList* a_list, const BSFixedString& a_name, bool a_restricted)
{
    bool isMarked = false;
    if (IsOpen1491e50(a_list, a_restricted)) {
        const std::uintptr_t* entry = Function1496840(a_list, a_name.value);
        if (entry) {
            isMarked = *entry & 1;
        }
    }
    return isMarked;
}

// Tells whether the name is known: a fixed one always is, any other is looked up.
bool Function1492730(const TaggedStringList* a_list, const BSFixedString& a_name, bool a_restricted)
{
    bool isKnown = false;
    if (IsOpen1491e50(a_list, a_restricted)) {
        if (Obj17c0500::g_unk33d37b8.value == a_name.value) {
            isKnown = true;
        } else {
            isKnown = Find14966d0(a_list, a_name.value) != nullptr;
        }
    }
    return isKnown;
}
