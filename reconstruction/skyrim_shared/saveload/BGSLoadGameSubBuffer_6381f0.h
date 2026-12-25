// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_f4.cpp:8
// BGSLoadGameSubBuffer, CreateLoadFormData, LoadCharController: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_text190c1f0, g_text190c240, g_text190c288, unk00: GUESS(low) STANDIN
#pragma once

#include "skyrim_shared/actors/Actor_694720.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h"

extern const char g_text190c1f0[];  // data at 0x190c1f0, the actor has no controller to load
extern const char g_text190c240[];  // data at 0x190c240, the reference is not an actor
extern const char g_text190c288[];  // data at 0x190c288, the form is not a reference

// The part of a save game that holds changes waiting for their objects.
class BGSLoadGameSubBuffer
{
public:
    void LoadCharController(TESForm* a_form);

private:
    void CreateLoadFormData(BGSLoadFormBuffer& a_buffer, TESForm* a_form);  // callee at 0x638680

    void* unk00;  // 00
};
