// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x99ba90 (reconstruction/unmapped/wrappers/FreeFunction_99ba90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf09c60 NiSkinInstance_f09c60::Functionf09c60
// CI hash: 0xf09c60 ?Functionf09c60@NiSkinInstance_f09c60@@QEAAXE@Z
// Adapted bodies: the compared body, from its twin 0x99ba90 (reconstruction/unmapped/wrappers/FreeFunction_99ba90.cpp)
#include "NiSkinInstance_f09c60.h"

// Writes the value to the flag of every partition, when there is a skin partition object.
void NiSkinInstance_f09c60::Functionf09c60(std::uint8_t a_value)
{
    if (skinPartition) {
        Functionf08430(skinPartition, a_value);
    }
}
