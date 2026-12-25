// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the merged header of 0xf1ef30.
// SPDX-License-Identifier: CC0-1.0
// NiTriStripsData: EXE_RTTI
// NiTriStripsData::IsEqual, numStrips, stripLengths, stripLists: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTriStripsData_f18820, GetStripIndexCount, a_object: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiTriBasedGeomData_f1ef30.h"

// A view of NiTriStripsData: the merged views of that class have no triangle count and no comparison in their base.
class NiTriStripsData_f18820 : public NiTriBasedGeomData
{
public:
    // True when the base data, the strip lengths and the strip indices of both objects agree.
    bool IsEqual(NiObject* a_object);  // compared: 0xf18820

    // Each strip holds two more indices than triangles.
    std::uint16_t GetStripIndexCount() const
    {
        return static_cast<std::uint16_t>(numTriangles + 2 * numStrips);
    }

    std::uint16_t  numStrips;     // 70
    std::uint16_t* stripLengths;  // 78
    std::uint16_t* stripLists;    // 80
};
static_assert(offsetof(NiTriStripsData_f18820, numStrips) == 0x70, "numStrips offset");
static_assert(offsetof(NiTriStripsData_f18820, stripLengths) == 0x78, "stripLengths offset");
static_assert(offsetof(NiTriStripsData_f18820, stripLists) == 0x80, "stripLists offset");
static_assert(sizeof(NiTriStripsData_f18820) == 0x88, "NiTriStripsData size");
