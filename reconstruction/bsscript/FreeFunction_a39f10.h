// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413f0000_0_f4.cpp:501
// BindTESGlobalToScript, TESGlobal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetValuea39ec0, g_getValueName18e7280, g_setValueName19a5958, g_className19a57c8: GUESS(low) STANDIN
#pragma once

#include "bsscript/NativeFunction1_a1dfe0.h"

class TESGlobal;

extern const char g_getValueName18e7280[];  // data at 0x18e7280, the name of the first function
extern const char g_setValueName19a5958[];  // data at 0x19a5958, the name of the second function
extern const char g_className19a57c8[];     // data at 0x19a57c8, the name of the script class

void SetValuea39ec0(BSScript::IVirtualMachine* a_vm, VMStackID a_stackID, TESGlobal* a_global, float a_value);  // callee at 0xa39ec0

void BindTESGlobalToScript(const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);
