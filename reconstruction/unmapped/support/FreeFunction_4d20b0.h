// Source exposure: mixed (the pinned image listing; the merged headers MessageHandler_fdca20.h and NiTransformData_f70c60.h, which draw on community declarations and, through their own sources, on the fo4-private sibling).
// Code origin: the array and the pointer type come from those two merged headers; the function itself is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveReference4d20b0, a_array, a_value: GUESS(low)
#pragma once

#include "../../gamebryo/nimain/NiTransformData_f70c60.h"
#include "../../skyrim/controls/MessageHandler_fdca20.h"

// guess: the elements are shown only as counted objects released through their second virtual function, so the base class stands for their type.
bool RemoveReference4d20b0(BSTArray<NiPointer<NiRefObject>, BSTArrayHeapAllocator>& a_array, const NiPointer<NiRefObject>& a_value);  // compared: 0x4d20b0
