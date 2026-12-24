// Source exposure: mixed (the pinned image listing; through BSTSmallArray_cd27f0.h, CommonLibSSE-NG declarations and one adapted accessor).
// Code origin: adapted from the merged twin 0x5523f0 (unmapped/support/FreeFunction_5523f0); the merged small array type replaces the structure the twin declares for itself.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36de40 Function36de40
// CI hash: 0x36de40 ?Function36de40@@YAPEAPEAXPEAV?$BSTSmallArray@$0EAA@@@PEAPEAX@Z
// Adapted bodies: the compared body, from its twin 0x5523f0 (unmapped/support/FreeFunction_5523f0.cpp).
#include "FreeFunction_36de40.h"

// Stores the address of the first element, or null for an empty array, and returns the place it stored to.
void** Function36de40(BSTSmallArray<0x400>* a_array, void** a_out)
{
    if (a_array->size == 0) {
        *a_out = nullptr;
        return a_out;
    }

    *a_out = a_array->GetData();
    return a_out;
}
