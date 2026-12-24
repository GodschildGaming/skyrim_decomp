// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing; further sources through the included shared header).
// Code origin: adapted from the matched twin 0xeebee0 (reconstruction/gamebryo/nianimation/NiSingleInterpController_f62ff0.cpp); the class and its smart pointer come from the merged reconstruction/gamebryo/nimain/NiGeometryData_ef9cc0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiGeometryData_efb110: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiGeometryData with the one member function this unit needs
// NiGeometryData_efb110::SetAdditionalGeometryData: SYMBOLS(tesv-2013-map)
// a_data: GUESS(low)
#pragma once

#include "NiGeometryData_ef9cc0.h"

// The merged NiGeometryData declares additionalGeomData, but not this setter.
class NiGeometryData_efb110 : public NiGeometryData
{
public:
    void SetAdditionalGeometryData(NiAdditionalGeometryData* a_data);  // compared: 0xefb110
};
