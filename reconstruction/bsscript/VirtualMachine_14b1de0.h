// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original code over the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// a_array: GUESS(low); parameters
#pragma once

#include "bsscript/BSTHashMap_14b0e40.h"

namespace BSScript { class Array; }

// Lets go of an array.
// noinline: the pinned image keeps this call in the array functions
template <>
void BSTSmartPointer<BSScript::Array>::TryRelease(BSScript::Array* a_array);  // callee at 0x14cc9e0

#include "bsscript/VirtualMachine_14b0e40.h"
