// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ef130 SinglePackageArgument::operator()
// CI hash: 0x9ef130 ??RSinglePackageArgument@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "SinglePackageArgument_9ef130.h"

// Packs the package; a null package packs as no value. Always returns true.
bool SinglePackageArgument::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    ResizeScriptValues_9d5630(a_dst, 1);
    if (package) {
        ScriptValues(a_dst)[0] = PackValue(package, *vm);
    } else {
        BSScript::Variable* const values = ScriptValues(a_dst);
        const BSScript::Variable& none = BSScript::NoneVariable();
        values[0] = none;
    }
    return true;
}
