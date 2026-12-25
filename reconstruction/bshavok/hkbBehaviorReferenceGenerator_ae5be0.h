// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: adapted from the merged 0xae5c60 (bshavok/hkbBlenderGenerator_ae5c60); class, members and sizes come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from 0xae5c60 (bshavok/hkbBlenderGenerator_ae5c60.cpp).
// hkbBehaviorReferenceGenerator: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared straight on hkbNode (the base hkbGenerator is not modelled, its merged header has no loaded-object constructor)
// hkbBehaviorReferenceGenerator::GetVtable: GUESS(low); named for what the body does
// unk48, unk50: GUESS(low); the string is seen in the constructor, the rest is guessed from the stack the function reserves
#pragma once

#include <cstddef>

#include "hkbNode.h"

class hkbBehaviorReferenceGenerator : public hkbNode
{
public:
    hkbBehaviorReferenceGenerator(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag), unk48(a_flag) {}

    static const void* GetVtable();  // compared: 0xae5be0

    hkStringPtr   unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(offsetof(hkbBehaviorReferenceGenerator, unk48) == 0x48, "unk48 offset");
static_assert(sizeof(hkbBehaviorReferenceGenerator) == 0x58, "hkbBehaviorReferenceGenerator size");
