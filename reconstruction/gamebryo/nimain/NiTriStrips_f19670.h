// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included NiTriBasedGeom_f17ca0.h, NiTriStripsData_f18a70.h and NiGeometryData_ef9cc0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// NiTriStrips_f19670: STANDIN EXE_RTTI; partial view of NiTriStrips (gamebryo/nimain/NiTriStrips_f194a0.h), whose base there lacks the constructor that takes the data
// a_vertices, a_vertex, a_normal, a_color, a_texture, a_nbtMethod, a_triangles, a_strips, a_stripLengths, a_stripLists: GUESS(low); named after the members and parameters of the data classes that the values reach
// NiTriBasedGeom_f17ca0: STANDIN EXE_RTTI; from gamebryo/nimain/NiTriBasedGeom_f17ca0.h, labelled there
// NiTriStripsData_f18a70: STANDIN EXE_RTTI; from gamebryo/nimain/NiTriStripsData_f18a70.h, labelled there
// NiGeometryData, NiGeometryData::TPtrAllocation, NiColorA, NiPoint2: from gamebryo/nimain/NiGeometryData_ef9cc0.h, labelled there
// NiPoint3: from gamebryo/nimain/NiTransform_f09600.h, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiGeometryData_ef9cc0.h"
#include "gamebryo/nimain/NiTriBasedGeom_f17ca0.h"
#include "gamebryo/nimain/NiTriStripsData_f18a70.h"

// NiTriStrips with the constructors that build the data of the shape.
class NiTriStrips_f19670 : public NiTriBasedGeom_f17ca0
{
public:
    // Builds the data from vertices, colours, texture coordinates and triangle strips and hands it to the base class.
    NiTriStrips_f19670(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiColorA> a_color, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
        std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths,
        std::uint16_t* a_stripLists);  // compared: 0xf19670
    // Builds the data from vertices, normals and triangle strips and hands it to the base class.
    NiTriStrips_f19670(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, std::uint32_t a_nbtMethod, std::uint16_t a_triangles,
        std::uint16_t a_strips, std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists);  // compared: 0xf19b50
    // Builds the data from vertices and triangle strips and hands it to the base class.
    NiTriStrips_f19670(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths,
        std::uint16_t* a_stripLists);  // compared: 0xf19c50
};
static_assert(sizeof(NiTriStrips_f19670) == 0x138, "NiTriStrips adds no member to its base");
