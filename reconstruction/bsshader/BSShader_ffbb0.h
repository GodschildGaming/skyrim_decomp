// Source exposure: mixed (the listing of the pinned image; its run-time type information and community declarations through the included merged headers; names from the 2013 linker map).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShader: EXE_RTTI; declared in the included merged header
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included merged header
// pspShader: SYMBOLS(tesv-2013-map); the map gives the element type too
#pragma once

#include "bsshader/BSImagespaceShader_15647f0.h"
#include "gamebryo/nimain/NiPointer.h"

// In the map this is a static member of BSShaderManager. One of the objects the function at 0x14ea2d0 stores here
// is a BSBloodSplatterShader.
// The merged unmapped/leaves/Unk14e9f60_14e9f60.h declares the same array as gLookup14e9f60, with plain pointers.
extern NiPointer<BSShader> pspShader[18];  // 0x33d3dd0
