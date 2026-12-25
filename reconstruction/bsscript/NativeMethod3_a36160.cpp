// Source exposure: mixed (the pinned image listing and its run-time type information; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the shape of the constructor follows 0xa0b670 (bsscript/NativeMethod_a0b670).
// Twin, same change: 0xa0c100 (bsscript/NativeMethod3_a0c100).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa36160 NativeMethod3<TESFaction, TESFaction>::NativeMethod3
// CI hash: 0xa36160 ??0?$NativeMethod3@VTESFaction@@V1@@@QEAA@PEBD0P6AXPEAVScriptMachine@@IPEAVTESFaction@@2_N3@ZPEAPEAV1@@Z
// Adapted bodies: the constructor follows NativeMethod<Base, Argument>::NativeMethod (bsscript/NativeMethod_a0b670.h), with two more parameters; the compared body is that of its twin 0xa0c100 (bsscript/NativeMethod3_a0c100.h)
#include "NativeMethod3_a36160.h"

// Describes a script function of a faction that takes a faction and two switches.
template class NativeMethod3<TESFaction, TESFaction>;  // type of the object argument: 0xa13080
