// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the base class and the stream come from the merged header of 0xefc150.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDynamicLines: EXE_RTTI
// BSDynamicLines::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGeometry, LoadBinary, modelBound, vertexDesc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GeometryRenderer331d7c0, g_geometryRenderer331d7c0, lineCount, vertexCount, unk15C, unk140, rendererData: GUESS(low); as in the merged BSLines_15709f0.h
// BSGeometry_efc150, BSDynamicLines_1571020, ReadValues, unk120, unk150, CreateLines, Slot00..Slot14, dynamicDataSize, unk164, unk168, dynamicData: GUESS(low)
// a_input, a_values, a_count, a_stream, a_vertexDesc, a_vertexCount, a_indexCount: GUESS(low)
// Adapted bodies: ReadValues, whose shape is that of SaveBinaryValue of 0xf171e0 (unmapped/support/NiTriShapeData_f171e0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSGeometry_efc150.h"

// The renderer-side owner of geometry buffers; the merged views of this class stop before the slot used here.
class GeometryRenderer331d7c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    // guess: builds the buffers of a line set from the stream.
    virtual void* CreateLines(NiStream& a_stream, std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, std::uint32_t a_indexCount);  // 15
};
extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

// A view of BSGeometry: the merged one, whose stream types are used here, keeps the renderer data inside a gap.
class BSGeometry_efc150 : public NiAVObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // callee at 0xefc150, declared only

    NiBound       modelBound;    // 110
    std::uint64_t unk120[3];     // 120
    void*         rendererData;  // 138
    std::uint64_t unk140;        // 140
    std::uint64_t vertexDesc;    // 148
    std::uint64_t unk150;        // 150
};
static_assert(offsetof(BSGeometry_efc150, rendererData) == 0x138, "rendererData offset");
static_assert(offsetof(BSGeometry_efc150, vertexDesc) == 0x148, "vertexDesc offset");
static_assert(sizeof(BSGeometry_efc150) == 0x158, "BSGeometry size");

// Lines whose vertices change at run time. BSLines, between this class and BSGeometry, is left out: its merged views have other bases.
class BSDynamicLines_1571020 : public BSGeometry_efc150
{
public:
    // Reads a_count values as components of their own size.
    template <class T>
    static void ReadValues(NiBinaryStream* a_input, T* a_values, std::uint32_t a_count = 1)
    {
        std::uint32_t componentSize = sizeof(T);
        a_input->absoluteCurrentPos += a_input->readFn(a_input, a_values, a_count * static_cast<std::uint32_t>(sizeof(T)), &componentSize, 1);
    }

    void LoadBinary(NiStream& a_stream) override;  // compared: 0x1571020

    std::uint16_t lineCount;        // 158
    std::uint16_t vertexCount;      // 15A
    std::uint32_t unk15C;           // 15C
    std::uint32_t dynamicDataSize;  // 160
    std::uint32_t unk164;           // 164
    std::uint64_t unk168;           // 168
    std::uint8_t* dynamicData;      // 170
};
static_assert(offsetof(BSDynamicLines_1571020, lineCount) == 0x158, "lineCount offset");
static_assert(offsetof(BSDynamicLines_1571020, dynamicDataSize) == 0x160, "dynamicDataSize offset");
static_assert(offsetof(BSDynamicLines_1571020, dynamicData) == 0x170, "dynamicData offset");
static_assert(sizeof(BSDynamicLines_1571020) == 0x178, "BSDynamicLines size");
