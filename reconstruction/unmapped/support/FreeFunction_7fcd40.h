// Source exposure: mixed (community declarations; the Fallout 3 sibling through the shared NiAVObject.h; the pinned image listing).
// Code origin: original walk from the pinned image listing; NiPoint3::operator= is the body in reconstruction/gamebryo/nimain/NiAVObject.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7fcd40, g_rtti332e180, a_context, a_object, a_translation, found, rtti, node, i, child: GUESS(low)
// Adapted bodies: NiPoint3::operator=, instantiated from reconstruction/gamebryo/nimain/NiAVObject.h (credited below); the walk adapts none.
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
#pragma once

#include "../../gamebryo/nimain/NiAVObject.h"

// The run-time type record that marks the object whose position is wanted.
extern const NiRTTILink g_rtti332e180;

// Finds the first object, from a_object downwards, whose run-time type is or derives from g_rtti332e180, and copies its world
// position to a_translation. The children of such an object are not searched. Returns whether one was found; a_context is only
// passed down.
bool Function7fcd40(void* a_context, NiAVObject* a_object, NiPoint3& a_translation);  // compared: 0x7fcd40
