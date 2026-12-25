// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included NiTriBasedGeom_f17ca0.h, NiTriStripsData_f18a70.h and NiGeometryData_ef9cc0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf19670 NiTriStrips_f19670::NiTriStrips_f19670
// CI hash: 0xf19670 ??0NiTriStrips_f19670@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@U?$TPtrAllocation@UNiColorA@@@2@U?$TPtrAllocation@VNiPoint2@@@2@GGPEAG3@Z
// 0xf19b50 NiTriStrips_f19670::NiTriStrips_f19670
// CI hash: 0xf19b50 ??0NiTriStrips_f19670@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0IGGPEAG1@Z
// 0xf19c50 NiTriStrips_f19670::NiTriStrips_f19670
// CI hash: 0xf19c50 ??0NiTriStrips_f19670@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@GGPEAG1@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiTriStrips_f19670.h"

// Builds the data from vertices, colours, texture coordinates and triangle strips and hands it to the base class.
NiTriStrips_f19670::NiTriStrips_f19670(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiColorA> a_color, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
    std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists) :
    NiTriBasedGeom_f17ca0(new NiTriStripsData_f18a70(a_vertices, a_vertex, a_color, a_texture, a_triangles, a_strips,
        a_stripLengths, a_stripLists))
{
}

// Builds the data from vertices, normals and triangle strips and hands it to the base class.
NiTriStrips_f19670::NiTriStrips_f19670(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiPoint3> a_normal, std::uint32_t a_nbtMethod, std::uint16_t a_triangles,
    std::uint16_t a_strips, std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists) :
    NiTriBasedGeom_f17ca0(new NiTriStripsData_f18a70(a_vertices, a_vertex, a_normal, a_nbtMethod, a_triangles,
        a_strips, a_stripLengths, a_stripLists))
{
}

// Builds the data from vertices and triangle strips and hands it to the base class.
NiTriStrips_f19670::NiTriStrips_f19670(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists) :
    NiTriBasedGeom_f17ca0(new NiTriStripsData_f18a70(a_vertices, a_vertex, a_triangles, a_strips, a_stripLengths,
        a_stripLists))
{
}
