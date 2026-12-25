// Source exposure: mixed (the pinned image listing; through bshavok/hkpPhysicsSystem_b7afa0.h, community declarations, the 2013 symbol map, run-time type information of the image and the FNV and Fallout 3 siblings).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xad9830 Ownerad9830::Functionad9830
// 0xb3fc00 Ownerb3fc00::Functionb3fc00
// 0xbfd730 Ownerbfd730::Functionbfd730
// 0x1104f20 Owner1104f20::Function1104f20
// 0x1124120 Owner1124120::Function1124120
// CI hash: 0xad9830 ?Functionad9830@Ownerad9830@@QEAAXPEAX@Z
// CI hash: 0xb3fc00 ?Functionb3fc00@Ownerb3fc00@@QEAAXPEAVhkReferencedObject@@@Z
// CI hash: 0xbfd730 ?Functionbfd730@Ownerbfd730@@QEAAXPEAX@Z
// CI hash: 0x1104f20 ?Function1104f20@Owner1104f20@@QEAAXPEAX@Z
// CI hash: 0x1124120 ?Function1124120@Owner1124120@@QEAAXPEAX@Z
// Adapted bodies: none
#include "Ownerad9830_ad9830.h"

// Takes the item out of the array; the last entry moves into its place.
void Ownerad9830::Functionad9830(void* a_item)
{
    // NOTE: original does not check that the item was found
    RemoveAt(items, hkArraySearch::IndexOf(items, a_item));
}

// Takes the object out of the array, moves the last entry into its place and gives up the reference to the object.
void Ownerb3fc00::Functionb3fc00(hkReferencedObject* a_item)
{
    // NOTE: original does not check that the item was found
    RemoveAt(items, hkArraySearch::IndexOf(items, a_item));
    a_item->RemoveReference();
}

// Takes the item out of the array; the last entry moves into its place.
void Ownerbfd730::Functionbfd730(void* a_item)
{
    // NOTE: original does not check that the item was found
    RemoveAt(items, hkArraySearch::IndexOf(items, a_item));
}

// Takes the item out of the array if it is there; the last entry moves into its place.
void Owner1104f20::Function1104f20(void* a_item)
{
    const std::int32_t index = hkArraySearch::IndexOf(items, a_item);
    if (index >= 0) {
        RemoveAt(items, index);
    }
}

// Takes the item out of the array if it is there; the last entry moves into its place.
void Owner1124120::Function1124120(void* a_item)
{
    const std::int32_t index = hkArraySearch::IndexOf(items, a_item);
    if (index != -1) {
        RemoveAt(items, index);
    }
}
