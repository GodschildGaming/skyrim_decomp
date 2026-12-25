// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing and its run-time type information).
// Code origin: the walk is adapted: TraverseScenegraphGeometries of reconstruction/gamebryo/nimain/FreeFunction_4b48f0.h, which adapts TraverseScenegraphObjects of reconstruction/gamebryo/nimain/BSFadeNode_fdf350.h; the rest is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRTTI_BSWaterShaderProperty: GUESS(low); the type the initialiser of the record in the image gives it
// object, visitor, geometry: GUESS(low)
// Obj2d04f0Held, Obj2d04f0Owner: STANDIN GUESS(low)
// Obj2d04f0Held::unk00, Obj2d04f0Held::unk28, Obj2d04f0Owner::unk00, Obj2d04f0Owner::unk130: GUESS(low)
// SetRootOnWaterVisitor, SetRootOnWaterVisitor::owner, SetRootOnWaterVisitor::root: GUESS(low)
// TraverseScenegraphGeometries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// property: GUESS(low)
#pragma once

#include "FreeFunction_4b48f0.h"

#include <cstdint>

// The run-time type record of the water shader property.
extern const NiRTTI NiRTTI_BSWaterShaderProperty;

// The object held at +0x130 of the walk's owner; its class is not known.
struct Obj2d04f0Held
{
    // 00
    std::uint8_t unk00[0x28];
    // 28
    NiAVObject* unk28;
};

// The object the walk works for; its class is not known.
struct Obj2d04f0Owner
{
    // 000
    std::uint8_t unk00[0x130];
    // 130
    Obj2d04f0Held* unk130;
};

// Stores the walked root in the owner's held object at the first water geometry found.
struct SetRootOnWaterVisitor
{
    Obj2d04f0Owner*    owner;
    NiAVObject* const& root;

    // Stores the root and stops the walk if the visited geometry has a water shader property.
    BSVisitControl operator()(BSGeometry* geometry)
    {
        BSShaderProperty* property = geometry->shaderProperty.pointer;
        if (property && property->GetRTTI() == &NiRTTI_BSWaterShaderProperty) {
            owner->unk130->unk28 = root;
            return BSVisitControl::kStop;
        }
        return BSVisitControl::kContinue;
    }
};

// The geometry walk this unit instantiates.
template <class Visitor>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* object, Visitor& visitor);
