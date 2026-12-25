// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included NiTriShapeData_f177f0.h, NiGeometryData_ef9cc0.h and MemoryManager.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// NiTriShapeData_f17410: STANDIN EXE_RTTI; partial view of NiTriShapeData (gamebryo/nimain/NiTriShapeData_f177f0.h), which lacks the constructors with arguments and the heap
// a_size, a_vertices, a_vertex, a_normal, a_color, a_texture, a_nbtMethod, a_triangles, a_triList: GUESS(low); named after the members and parameters of the data classes that the values reach
// NiTriShapeData: from gamebryo/nimain/NiTriShapeData_f177f0.h, labelled there
// NiGeometryData, NiGeometryData::TPtrAllocation, NiColorA, NiPoint2: from gamebryo/nimain/NiGeometryData_ef9cc0.h, labelled there
// NiPoint3: from gamebryo/nimain/NiTransform_f09600.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiGeometryData_ef9cc0.h"
#include "gamebryo/nimain/NiTriShapeData_f177f0.h"

// NiTriShapeData with the constructors that the constructors of NiTriShape call.
class NiTriShapeData_f17410 : public NiTriShapeData
{
public:
    // The engine heap; `new` tests the block before it builds the data in it.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Not reconstructed here, the functions at the addresses beside them; guess: each keeps the arrays it is given.
    NiTriShapeData_f17410(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
        NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint32_t a_nbtMethod, std::uint32_t a_triangles,
        std::uint16_t* a_triList);  // 0xf17410
    NiTriShapeData_f17410(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiColorA> a_color, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
        std::uint32_t a_triangles, std::uint16_t* a_triList);  // 0xf174a0
    NiTriShapeData_f17410(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
        std::uint32_t a_nbtMethod, std::uint32_t a_triangles, std::uint16_t* a_triList);  // 0xf17520
    NiTriShapeData_f17410(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint32_t a_triangles, std::uint16_t* a_triList);  // 0xf175b0
    NiTriShapeData_f17410(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
        std::uint32_t a_nbtMethod, std::uint32_t a_triangles, std::uint16_t* a_triList);  // 0xf17630
    NiTriShapeData_f17410(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiColorA> a_color, std::uint32_t a_triangles, std::uint16_t* a_triList);  // 0xf176a0
    NiTriShapeData_f17410(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, std::uint32_t a_nbtMethod, std::uint32_t a_triangles,
        std::uint16_t* a_triList);  // 0xf17710
    NiTriShapeData_f17410(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        std::uint32_t a_triangles, std::uint16_t* a_triList);  // 0xf17780
};
static_assert(sizeof(NiTriShapeData_f17410) == 0x80, "the size that the constructors of NiTriShape ask the heap for");
