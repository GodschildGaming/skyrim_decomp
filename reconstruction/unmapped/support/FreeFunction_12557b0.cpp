// Source exposure: mixed (the pinned image listing and its RTTI; community headers, through the included header).
// Code origin: stamped as a twin of 0x12560d0 (reconstruction/unmapped/support/FreeFunction_12560d0.cpp); the owner and list types are those of the merged unit for 0x12557e0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12557b0 Function12557b0
// CI hash: 0x12557b0 ?Function12557b0@@YAHPEAVObj12557e0@@PEAV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z
// Adapted bodies: the compared body, from its twin 0x12560d0 (reconstruction/unmapped/support/FreeFunction_12560d0.cpp).
#include "FreeFunction_12557b0.h"

// Hands the array to the list's request for user content; returns 4 when the owner is not enabled and 3 when it has no list.
int Function12557b0(Obj12557e0* a_self, BSTArray<BSPlatform::BSUserContent>* a_content)
{
    if (a_self->enabled) {
        if (a_self->list != nullptr) {
            return Helper12bdab0(a_self->list, a_content);
        }
        return 3;
    }
    return 4;
}
