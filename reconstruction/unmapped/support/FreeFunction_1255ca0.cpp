// Source exposure: mixed (the pinned image listing and its RTTI; community headers, through the included header).
// Code origin: stamped as a twin of 0x12560d0 (reconstruction/unmapped/support/FreeFunction_12560d0.cpp); the owner and list types are those of the merged unit for 0x1255cd0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1255ca0 Function1255ca0
// CI hash: 0x1255ca0 ?Function1255ca0@@YAHPEAVObj1255cd0@@PEAXPEAV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z
// Adapted bodies: the compared body, from its twin 0x12560d0 (reconstruction/unmapped/support/FreeFunction_12560d0.cpp).
#include "FreeFunction_1255ca0.h"

// Hands the array to the list's request for user content for a key; returns 4 when the owner is not enabled and 3 when it has no list.
int Function1255ca0(Obj1255cd0* a_self, void* a_key, BSTArray<BSPlatform::BSUserContent>* a_content)
{
    if (a_self->enabled) {
        if (a_self->list != nullptr) {
            return Helper12bed50(a_self->list, a_key, a_content);
        }
        return 3;
    }
    return 4;
}
