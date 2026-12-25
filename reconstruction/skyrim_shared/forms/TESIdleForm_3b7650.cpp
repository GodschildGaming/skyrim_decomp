// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_9_o2.cpp:7
// 0x3b7650 TESIdleForm::CheckParents
// CI hash: 0x3b7650 ?CheckParents@TESIdleForm@@QEAA_NPEAVNiFormArray@@@Z
// Adapted bodies: CheckParents follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESIdleForm_3b7650.h"
namespace
{
constexpr std::uint32_t kDebugTextSize = 512;
}

// Checks the links of this idle form against the array that holds it, then those of all idle forms below it; false on an error.
// NOTE: original quirk: the text made for each error is not used, and a previous idle form given for the first place is
// replaced by a value read far past the end of the array.
bool TESIdleForm::CheckParents(NiFormArray* a_siblings)
{
    if (!a_siblings)
    {
        return false;
    }

    char text[kDebugTextSize];
    bool succeeded = true;

    if (parentIdle && parentIdle->childIdles != a_siblings)
    {
        GetFormDetailedString(text, sizeof(text));
        succeeded = false;
    }

    const std::uint32_t index = a_siblings->GetIndexForForm(this);
    if (index == kNoFormIndex)
    {
        GetFormDetailedString(text, sizeof(text));
        succeeded = false;
    }

    if (prevIdle && (index == 0 || a_siblings->GetAt(index - 1) != prevIdle))
    {
        GetFormDetailedString(text, sizeof(text));
        prevIdle = static_cast<TESIdleForm*>(a_siblings->GetAt(index - 1));
        succeeded = false;
    }

    if (childIdles)
    {
        childIdles->Compact();
        const std::uint32_t childCount = childIdles->size;
        for (std::uint32_t i = 0; i < childCount; ++i)
        {
            TESIdleForm* child = dynamic_cast<TESIdleForm*>(childIdles->GetAt(i));
            if (child && !child->CheckParents(childIdles))
            {
                succeeded = false;
            }
        }
    }
    return succeeded;
}
