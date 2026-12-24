// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// NiPoint3, NiPoint3::IsOk, NiPoint3::GetPolarAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::x, NiPoint3::y, NiPoint3::z: GUESS(low)
#pragma once

class NiPoint3
{
public:
    bool  IsOk() const;
    float GetPolarAngle() const;  // compared in NiPoint3_edbdc0.cpp

    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");
