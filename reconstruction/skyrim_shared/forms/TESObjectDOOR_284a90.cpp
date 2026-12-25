// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_e_o2_mbstarrayheap.cpp:9
// 0x284a90 TESObjectDOOR::RandomlyTeleportsTo
// CI hash: 0x284a90 ?RandomlyTeleportsTo@TESObjectDOOR@@QEAA_NPEAVTESForm@@@Z
// Adapted bodies: RandomlyTeleportsTo, FindIndexOf and IsInterior follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESObjectDOOR_284a90.h"
namespace
{
constexpr FormType kCellForm = static_cast<FormType>(0x3C);
constexpr FormType kWorldSpaceForm = static_cast<FormType>(0x47);

constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// Index of a form in the array, or kNotFound.
inline std::uint32_t FindIndexOf(const FormArray284a90& a_array, const TESForm* a_form)
{
    std::uint32_t index = kNotFound;
    const std::uint32_t size = a_array.size;
    for (std::uint32_t i = 0; i < size && index == kNotFound; ++i)
    {
        if (a_array.data[i] == a_form)
        {
            index = i;
        }
    }
    return index;
}
}

// Whether an interior cell or a world space is one of the door's random destinations.
bool TESObjectDOOR::RandomlyTeleportsTo(TESForm* a_space)
{
    bool result = false;
    if (a_space)
    {
        switch (a_space->formType)
        {
        case kCellForm:
            if (!static_cast<TESObjectCELL284a90*>(a_space)->IsInterior())
            {
                break;
            }
            // An interior cell is looked up like a world space.
        case kWorldSpaceForm:
            result = FindIndexOf(randomTeleports, a_space) != kNotFound;
            break;
        }
    }
    return result;
}
