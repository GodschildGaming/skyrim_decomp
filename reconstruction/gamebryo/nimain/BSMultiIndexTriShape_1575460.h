// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing; further sources through the included shared header).
// Code origin: adapted from the matched twin 0x1586d80 (reconstruction/gamebryo/nimain/Owner1586d80.cpp); the class comes from the merged reconstruction/gamebryo/nimain/BSMultiIndexTriShape_1574e40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiIndexTriShape_1575460: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSMultiIndexTriShape with the one member function this unit needs
// BSMultiIndexTriShape_1575460::SetAdditionalShaderProperty: SYMBOLS(tesv-2013-map)
// a_property: GUESS(low)
#pragma once

#include <intrin.h>

#include "BSMultiIndexTriShape_1574e40.h"

// The merged BSMultiIndexTriShape declares additionalShaderProperty, but not this setter; its NiPointer assignment takes no reference.
class BSMultiIndexTriShape_1575460 : public BSMultiIndexTriShape
{
public:
    void SetAdditionalShaderProperty(BSShaderProperty* a_property);  // compared: 0x1575460
};
