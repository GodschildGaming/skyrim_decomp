// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14051bb40.cpp:183
// 0x382d60 ArrayPartitionRecursive
// CI hash: 0x382d60 ?ArrayPartitionRecursive@@YAIAEAVFormArray382d60@@AEBUFormSortFunc@@II@Z
// Adapted bodies: ArrayPartitionRecursive and the comparison FormSortFunc follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_382d60.h"

// Moves the forms that sort after the pivot behind it and the others before it, then puts the pivot between them.
std::uint32_t ArrayPartitionRecursive(FormArray382d60& a_array, const FormSortFunc& a_compare, std::uint32_t a_lowIndex, std::uint32_t a_highIndex)
{
    std::uint32_t    left = a_lowIndex;
    TESForm* const&  pivot = a_array[a_lowIndex];
    std::uint32_t    last = a_highIndex;

    while (left < last) {
        while (left < last && a_compare(a_array[last], pivot) > 0) {
            --last;
        }
        while (left < last && a_compare(a_array[left], pivot) <= 0) {
            ++left;
        }
        if (left < last) {
            // The two entries stand on the wrong sides of the pivot; exchange them.
            TESForm*& lower = a_array[left];
            TESForm*& upper = a_array[last];
            TESForm*  form = lower;
            lower = upper;
            upper = form;
        }
    }

    // The pivot trades places with the last entry of the lower part.
    TESForm*& first = a_array[a_lowIndex];
    TESForm*& end = a_array[last];
    TESForm*  form = first;
    first = end;
    end = form;
    return last;
}
