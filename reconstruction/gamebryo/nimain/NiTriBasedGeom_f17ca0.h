// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included NiGeometry_f0aa30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// NiTriBasedGeom_f17ca0: STANDIN EXE_RTTI; partial view of NiTriBasedGeom (gamebryo/nimain/NiTriBasedGeom.h), whose constructor there lacks the parameter for the data
// NiTriBasedGeomData: EXE_RTTI; only named here, the headers of the data classes declare it
// a_modelData: GUESS(low); named like the parameter of the NiGeometry constructor that receives it
// NiGeometry: from gamebryo/nimain/NiGeometry_f0aa30.h, labelled there
#pragma once

#include "gamebryo/nimain/NiGeometry_f0aa30.h"

class NiTriBasedGeomData;

// NiTriBasedGeom as the shapes that bring their own data use it. NiTriBasedGeom.h declares the constructor at 0xf1f420
// without a parameter. It has one: it passes the data on to the NiGeometry constructor that takes it, and the
// constructors of NiTriShape and NiTriStrips call it with the data object they have just built.
class NiTriBasedGeom_f17ca0 : public NiGeometry
{
public:
    // The function at 0xf1f420, not defined here: passes the data on to NiGeometry.
    explicit NiTriBasedGeom_f17ca0(NiTriBasedGeomData* a_modelData);
};
static_assert(sizeof(NiTriBasedGeom_f17ca0) == 0x138, "NiTriBasedGeom adds no member to NiGeometry");
