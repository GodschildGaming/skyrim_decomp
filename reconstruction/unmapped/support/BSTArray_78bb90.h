// Source exposure: mixed (community declarations and Fallout 4 PDB names, through the included headers; the pinned image listing).
// Code origin: instantiation of the array template in the merged skyrim/ai/SweptShape_56b580.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; BSTArray::Add is used as skyrim/ai/SweptShape_56b580.h defines it
// BSTArrayAllocatorFunctor, BSScrapArrayAllocator: EXE_RTTI; declared in skyrim/ai/SweptShape_56b580.h with BSTArray, whose label is there
// Actor, ObjectPtr: labelled in bsscript/SkyrimVM_9df100.h; the caller at 0x78a2d0 appends actors it looked up by handle
#pragma once

#include "../../bsscript/SkyrimVM_9df100.h"
#include "../../skyrim/ai/SweptShape_56b580.h"

static_assert(sizeof(BSTArray<ObjectPtr<Actor>, BSScrapArrayAllocator>) == 0x20, "scratch array size");
