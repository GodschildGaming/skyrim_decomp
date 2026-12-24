// Source exposure: mixed (the pinned image listing and its RTTI; 2013 map symbol names; community declarations in the included header).
// Code origin: stamped as a twin of 0x397db0 (unmapped/support/FreeFunction_397db0), whose template it instantiates.
// Adapted bodies: the compared body, from its twin 0x397db0 (reconstruction/unmapped/support/FreeFunction_397db0.h), which follows reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SortedInsert: SYMBOLS(tesv-2013-map); with these parameters there
// MessageBoxData: SYMBOLS(tesv-2013-map); the map has this instance in the object file of MessageBoxMenu, and the function lies among those of MessageBoxMenu
// MessageDataCompare: GUESS(low)
#pragma once

#include "FreeFunction_397db0.h"

class MessageBoxData;

// Orders two message boxes: positive when the first belongs after the second.
using MessageDataCompare = int(const MessageBoxData* a_lhs, const MessageBoxData* a_rhs);

extern template void SortedInsert(BSTArray<MessageBoxData*, BSTArrayHeapAllocator>& a_array, MessageBoxData* const& a_item, MessageDataCompare& a_compare);  // compared: 0x963e30
