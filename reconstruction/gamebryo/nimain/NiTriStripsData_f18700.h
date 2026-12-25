// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the write helper follows SaveBinaryValue of the merged unit 0xf171e0 (unmapped/support/NiTriShapeData_f171e0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTriStripsData: EXE_RTTI
// NiTriStripsData::SaveBinary, numStrips, stripLengths, stripLists: CRASHLOGGER_PDB(59818@2026.10.24); its name for the function is SaveBinary_140C8B820
// NiTriStripsData_f18700, GetStripIndexCount, SaveValues, a_stream, a_output, a_values, a_count: GUESS(low)
// Adapted bodies: SaveValues, from SaveBinaryValue of 0xf171e0 (unmapped/support/NiTriShapeData_f171e0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiTriBasedGeomData_f1eed0.h"

// A view of NiTriStripsData: the merged views of that class have no save function in their base.
class NiTriStripsData_f18700 : public NiTriBasedGeomData
{
public:
    // Writes a_count values as components of their own size.
    template <class T>
    static void SaveValues(NiBinaryStream* a_output, const T* a_values, std::uint32_t a_count = 1)
    {
        std::uint32_t componentSize = sizeof(T);
        a_output->PushBytes(a_values, a_count * static_cast<std::uint32_t>(sizeof(T)), &componentSize, 1);
    }

    void SaveBinary(NiStream& a_stream) override;  // compared: 0xf18700

    // Each strip holds two more indices than triangles.
    std::uint16_t GetStripIndexCount() const
    {
        return static_cast<std::uint16_t>(numTriangles + 2 * numStrips);
    }

    std::uint16_t  numStrips;     // 70
    std::uint16_t* stripLengths;  // 78
    std::uint16_t* stripLists;    // 80
};
static_assert(offsetof(NiTriStripsData_f18700, numStrips) == 0x70, "numStrips offset");
static_assert(offsetof(NiTriStripsData_f18700, stripLengths) == 0x78, "stripLengths offset");
static_assert(offsetof(NiTriStripsData_f18700, stripLists) == 0x80, "stripLists offset");
static_assert(sizeof(NiTriStripsData_f18700) == 0x88, "NiTriStripsData size");
