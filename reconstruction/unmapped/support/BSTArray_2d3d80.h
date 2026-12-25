// Source exposure: mixed (community declarations and Fallout 4 PDB names, through the included headers; the pinned image listing).
// Code origin: instantiation of the array template in the merged skyrim/ai/SweptShape_56b580.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; BSTArray::Add is used as skyrim/ai/SweptShape_56b580.h defines it
// BSTArrayAllocatorFunctor, BSScrapArrayAllocator: EXE_RTTI; declared in skyrim/ai/SweptShape_56b580.h with BSTArray, whose label is there
// NiPointer, TESObjectREFR: labelled in skyrim/ai/combat/CombatGroup_81f390.h
#pragma once

#include "../../skyrim/ai/combat/CombatGroup_81f390.h"
#include "../../skyrim/ai/SweptShape_56b580.h"

static_assert(sizeof(BSTArray<NiPointer<TESObjectREFR>, BSScrapArrayAllocator>) == 0x20, "scratch array size");
