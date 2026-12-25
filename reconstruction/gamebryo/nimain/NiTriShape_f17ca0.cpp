// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included NiTriBasedGeom_f17ca0.h, NiTriShapeData_f17410.h and NiGeometryData_ef9cc0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf17ca0 NiTriShape_f17ca0::NiTriShape_f17ca0
// CI hash: 0xf17ca0 ??0NiTriShape_f17ca0@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@UNiColorA@@@2@U?$TPtrAllocation@VNiPoint2@@@2@IGPEAG@Z
// 0xf17d90 NiTriShape_f17ca0::NiTriShape_f17ca0
// CI hash: 0xf17d90 ??0NiTriShape_f17ca0@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@U?$TPtrAllocation@UNiColorA@@@2@U?$TPtrAllocation@VNiPoint2@@@2@GPEAG@Z
// 0xf17e70 NiTriShape_f17ca0::NiTriShape_f17ca0
// CI hash: 0xf17e70 ??0NiTriShape_f17ca0@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@VNiPoint2@@@2@IGPEAG@Z
// 0xf17f60 NiTriShape_f17ca0::NiTriShape_f17ca0
// CI hash: 0xf17f60 ??0NiTriShape_f17ca0@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@U?$TPtrAllocation@VNiPoint2@@@2@GPEAG@Z
// 0xf18030 NiTriShape_f17ca0::NiTriShape_f17ca0
// CI hash: 0xf18030 ??0NiTriShape_f17ca0@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@UNiColorA@@@2@IGPEAG@Z
// 0xf18120 NiTriShape_f17ca0::NiTriShape_f17ca0
// CI hash: 0xf18120 ??0NiTriShape_f17ca0@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@U?$TPtrAllocation@UNiColorA@@@2@GPEAG@Z
// 0xf181f0 NiTriShape_f17ca0::NiTriShape_f17ca0
// CI hash: 0xf181f0 ??0NiTriShape_f17ca0@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0IGPEAG@Z
// 0xf182d0 NiTriShape_f17ca0::NiTriShape_f17ca0
// CI hash: 0xf182d0 ??0NiTriShape_f17ca0@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@GPEAG@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiTriShape_f17ca0.h"

// Builds the data from vertices, normals, colours, texture coordinates and a triangle list and hands it to the base class.
NiTriShape_f17ca0::NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
    NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint32_t a_nbtMethod, std::uint16_t a_triangles,
    std::uint16_t* a_triList) :
    NiTriBasedGeom_f17ca0(new NiTriShapeData_f17410(a_vertices, a_vertex, a_normal, a_color, a_texture, a_nbtMethod,
        a_triangles, a_triList))
{
}

// Builds the data from vertices, colours, texture coordinates and a triangle list and hands it to the base class.
NiTriShape_f17ca0::NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiColorA> a_color, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
    std::uint16_t a_triangles, std::uint16_t* a_triList) :
    NiTriBasedGeom_f17ca0(new NiTriShapeData_f17410(a_vertices, a_vertex, a_color, a_texture, a_triangles, a_triList))
{
}

// Builds the data from vertices, normals, texture coordinates and a triangle list and hands it to the base class.
NiTriShape_f17ca0::NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
    std::uint32_t a_nbtMethod, std::uint16_t a_triangles, std::uint16_t* a_triList) :
    NiTriBasedGeom_f17ca0(new NiTriShapeData_f17410(a_vertices, a_vertex, a_normal, a_texture, a_nbtMethod,
        a_triangles, a_triList))
{
}

// Builds the data from vertices, texture coordinates and a triangle list and hands it to the base class.
NiTriShape_f17ca0::NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint16_t a_triangles, std::uint16_t* a_triList) :
    NiTriBasedGeom_f17ca0(new NiTriShapeData_f17410(a_vertices, a_vertex, a_texture, a_triangles, a_triList))
{
}

// Builds the data from vertices, normals, colours and a triangle list and hands it to the base class.
NiTriShape_f17ca0::NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
    std::uint32_t a_nbtMethod, std::uint16_t a_triangles, std::uint16_t* a_triList) :
    NiTriBasedGeom_f17ca0(new NiTriShapeData_f17410(a_vertices, a_vertex, a_normal, a_color, a_nbtMethod, a_triangles,
        a_triList))
{
}

// Builds the data from vertices, colours and a triangle list and hands it to the base class.
NiTriShape_f17ca0::NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiColorA> a_color, std::uint16_t a_triangles, std::uint16_t* a_triList) :
    NiTriBasedGeom_f17ca0(new NiTriShapeData_f17410(a_vertices, a_vertex, a_color, a_triangles, a_triList))
{
}

// Builds the data from vertices, normals and a triangle list and hands it to the base class.
NiTriShape_f17ca0::NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiPoint3> a_normal, std::uint32_t a_nbtMethod, std::uint16_t a_triangles,
    std::uint16_t* a_triList) :
    NiTriBasedGeom_f17ca0(new NiTriShapeData_f17410(a_vertices, a_vertex, a_normal, a_nbtMethod, a_triangles,
        a_triList))
{
}

// Builds the data from vertices and a triangle list and hands it to the base class.
NiTriShape_f17ca0::NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    std::uint16_t a_triangles, std::uint16_t* a_triList) :
    NiTriBasedGeom_f17ca0(new NiTriShapeData_f17410(a_vertices, a_vertex, a_triangles, a_triList))
{
}
