// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_a_f2.cpp:6
// 0x49a4b0 TESPackage::GetLocationRadius
// CI hash: 0x49a4b0 ?GetLocationRadius@TESPackage@@QEAAIPEAVActor@@@Z
// Adapted bodies: GetLocationRadius follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESPackage_49a4b0.h"
namespace
{
// Form type of an activator.
constexpr std::uint8_t kFormActivator = 0x18;
}

// The radius of the place the package runs at. An activator without a radius counts as half its smallest side.
std::uint32_t TESPackage::GetLocationRadius(Actor* a_actor)
{
    PackageLocation* location = packageLocation;
    if (location)
    {
        TESObjectREFR* reference = location->GetRunningPackageLocReference(a_actor);
        if (reference)
        {
            TESBoundObject* object = reference->objectReference;
            if (object->cFormType == kFormActivator && static_cast<float>(location->GetRadius()) == 0.0f)
            {
                NiPoint3 size = object->GetBoundMaximum();
                size -= object->GetBoundMinimum();

                float smallest = size.x;
                if (smallest >= size.y)
                {
                    smallest = size.y;
                }
                if (smallest >= size.z)
                {
                    smallest = size.z;
                }
                return static_cast<std::uint32_t>(smallest * 0.5f);
            }
        }
        return location->GetRadius();
    }
    return 0;
}
