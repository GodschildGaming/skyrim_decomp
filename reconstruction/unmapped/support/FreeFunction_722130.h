// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; through NiPointer.h, the Fallout 3 and FNV sibling bodies).
// Code origin: original reconstruction from the pinned image listing; the counted pointer steps are those of the included header, adapted there from the siblings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// charController: CRASHLOGGER_PDB(59818@2026.10.24); the member name its layout of MiddleHighProcessData gives at +0x250
// Function722130, a_process, a_controller: GUESS(low)
// NiRefObject::IncRefCount, NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiRefObject::IncRefCount, NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (similar body: NiRefObject::IncRefCount)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (similar body: NiRefObject::IncRefCount)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=)
#pragma once

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim/ai/AIProcess.h"

// Stores a counted pointer in the process's middle-high data, probably its character controller.
void Function722130(AIProcess* a_process, NiPointer<NiRefObject> a_controller);  // compared: 0x722130
