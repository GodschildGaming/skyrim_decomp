// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_0_o2.cpp:159
// Adapted bodies: none.
// ControllerConverter_f71bc0, ConvertTree, Convert, a_object: GUESS(low) STANDIN
// NiRollController, NiLookAtController, NiPathController: EXE_RTTI
// g_niAVObjectRTTI, g_niRollControllerRTTI, g_niLookAtControllerRTTI, g_niPathControllerRTTI: GUESS(low) STANDIN
#pragma once

#include "gamebryo/nimain/NiAVObject_f23b90.h"

// The three controller kinds this pass handles; only the work on each one is declared.
class NiRollController : public NiTimeController
{
public:
    void Convert();  // callee at 0xf722e0
};

class NiLookAtController : public NiTimeController
{
public:
    void Convert();  // callee at 0xf71d40
};

class NiPathController : public NiTimeController
{
public:
    void Convert();  // callee at 0xf72490
};

// Walks a scene and rebuilds the controllers of the three kinds above.
class ControllerConverter_f71bc0
{
public:
    void ConvertTree(NiObject* a_object);
};

extern const NiRTTI g_niAVObjectRTTI;            // data at 0x331c4a8
extern const NiRTTI g_niRollControllerRTTI;      // data at 0x331ef30
extern const NiRTTI g_niLookAtControllerRTTI;    // data at 0x331eed0
extern const NiRTTI g_niPathControllerRTTI;      // data at 0x331ef00
