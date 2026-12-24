// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Shapeb466e0, Transformb466e0, SetTransformb466e0, transform: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpTransformShape
// Copyb466e0, Quaternionb466e0, Setb466e0, columns, values, unk00, rotation: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct Transformb466e0
{
    // Copies the four columns.
    void Copyb466e0(const Transformb466e0& a_other)
    {
        columns[0] = a_other.columns[0];
        columns[1] = a_other.columns[1];
        columns[2] = a_other.columns[2];
        columns[3] = a_other.columns[3];
    }

    __m128 columns[4];  // 00
};

struct Quaternionb466e0
{
    void Setb466e0(const Transformb466e0& a_rotation);

    __m128 values;  // 00
};

struct Shapeb466e0
{
    std::uint8_t unk00[0x40];   // 00
    Quaternionb466e0 rotation;  // 40
    Transformb466e0 transform;  // 50

    void SetTransformb466e0(const Transformb466e0& a_transform);
};
