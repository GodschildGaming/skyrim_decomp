// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404d0000_b_o2.cpp:6
// 0x3406e0 CompareRefFilteredEditorLocations
// CI hash: 0x3406e0 ?CompareRefFilteredEditorLocations@@YA_NPEAVTESObjectREFR@@0PEBVBGSKeyword@@@Z
// Adapted bodies: CompareRefFilteredEditorLocations follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_3406e0.h"
// For each reference takes the nearest location at or above its editor location that has the keyword.
bool CompareRefFilteredEditorLocations(TESObjectREFR* a_reference, TESObjectREFR* a_otherReference,
                                       const BGSKeyword* a_keyword)
{
    bool result = false;
    if (a_reference && a_otherReference)
    {
        BGSLocation* location = a_reference->GetEditorLocation1();
        if (location)
        {
            BGSLocation* found = location->sub_1402427F0(a_keyword);
            if (found)
            {
                BGSLocation* otherLocation = a_otherReference->GetEditorLocation1();
                if (otherLocation)
                {
                    BGSLocation* otherFound = otherLocation->sub_1402427F0(a_keyword);
                    result = found == otherFound;
                }
            }
        }
    }
    return result;
}
