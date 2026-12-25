// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_7_f4.cpp:9
// BindBGSShaderParticleGeometryDataToScript, BGSShaderParticleGeometryData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_applyName199ce90, g_removeName18a6498, g_className199cdb8: GUESS(low) STANDIN
#pragma once

#include "bsscript/NativeFunction1_a1dfe0.h"

class BGSShaderParticleGeometryData;

extern const char g_applyName199ce90[];   // data at 0x199ce90, the name of the first function
extern const char g_removeName18a6498[];  // data at 0x18a6498, the name of the second function
extern const char g_className199cdb8[];   // data at 0x199cdb8, the name of the script class

void BindBGSShaderParticleGeometryDataToScript(const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);
