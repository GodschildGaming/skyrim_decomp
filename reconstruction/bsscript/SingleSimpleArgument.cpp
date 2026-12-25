// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9edaa0 SingleSimpleArgument<float>::operator()
// CI hash: 0x9edaa0 ??R?$SingleSimpleArgument@M@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// 0x9edb60 SingleSimpleArgument<bool>::operator()
// CI hash: 0x9edb60 ??R?$SingleSimpleArgument@_N@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
// The original grouping is not known.
#include "SingleSimpleArgument.h"

// The pack for a float.
template bool SingleSimpleArgument<float>::operator()(BSScrapArray<BSScript::Variable>& a_dst) const;

// The pack for a truth value.
template bool SingleSimpleArgument<bool>::operator()(BSScrapArray<BSScript::Variable>& a_dst) const;
