// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included NiTriBasedGeom_f17ca0.h, NiTriShapeData_f17410.h and NiGeometryData_ef9cc0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// NiTriShape_f17ca0: STANDIN EXE_RTTI; partial view of NiTriShape (gamebryo/nimain/NiTriShape_f17be0.h), whose base there lacks the constructor that takes the data
// a_vertices, a_vertex, a_normal, a_color, a_texture, a_nbtMethod, a_triangles, a_triList: GUESS(low); named after the members and parameters of the data classes that the values reach
// NiTriBasedGeom_f17ca0: STANDIN EXE_RTTI; from gamebryo/nimain/NiTriBasedGeom_f17ca0.h, labelled there
// NiTriShapeData_f17410: STANDIN EXE_RTTI; from gamebryo/nimain/NiTriShapeData_f17410.h, labelled there
// NiGeometryData, NiGeometryData::TPtrAllocation, NiColorA, NiPoint2: from gamebryo/nimain/NiGeometryData_ef9cc0.h, labelled there
// NiPoint3: from gamebryo/nimain/NiTransform_f09600.h, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiGeometryData_ef9cc0.h"
#include "gamebryo/nimain/NiTriBasedGeom_f17ca0.h"
#include "gamebryo/nimain/NiTriShapeData_f17410.h"

// NiTriShape with the constructors that build the data of the shape.
class NiTriShape_f17ca0 : public NiTriBasedGeom_f17ca0
{
public:
    // Builds the data from vertices, normals, colours, texture coordinates and a triangle list and hands it to the base class.
    NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
        NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint32_t a_nbtMethod, std::uint16_t a_triangles,
        std::uint16_t* a_triList);  // compared: 0xf17ca0
    // Builds the data from vertices, colours, texture coordinates and a triangle list and hands it to the base class.
    NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiColorA> a_color, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
        std::uint16_t a_triangles, std::uint16_t* a_triList);  // compared: 0xf17d90
    // Builds the data from vertices, normals, texture coordinates and a triangle list and hands it to the base class.
    NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
        std::uint32_t a_nbtMethod, std::uint16_t a_triangles, std::uint16_t* a_triList);  // compared: 0xf17e70
    // Builds the data from vertices, texture coordinates and a triangle list and hands it to the base class.
    NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint16_t a_triangles, std::uint16_t* a_triList);  // compared: 0xf17f60
    // Builds the data from vertices, normals, colours and a triangle list and hands it to the base class.
    NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
        std::uint32_t a_nbtMethod, std::uint16_t a_triangles, std::uint16_t* a_triList);  // compared: 0xf18030
    // Builds the data from vertices, colours and a triangle list and hands it to the base class.
    NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiColorA> a_color, std::uint16_t a_triangles, std::uint16_t* a_triList);  // compared: 0xf18120
    // Builds the data from vertices, normals and a triangle list and hands it to the base class.
    NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, std::uint32_t a_nbtMethod, std::uint16_t a_triangles,
        std::uint16_t* a_triList);  // compared: 0xf181f0
    // Builds the data from vertices and a triangle list and hands it to the base class.
    NiTriShape_f17ca0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        std::uint16_t a_triangles, std::uint16_t* a_triList);  // compared: 0xf182d0
};
static_assert(sizeof(NiTriShape_f17ca0) == 0x138, "NiTriShape adds no member to its base");
