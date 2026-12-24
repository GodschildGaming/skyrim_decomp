// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SetCenterb4ce50: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpEntity::setCenterOfMassInLocal
// Motionb4ce50, Bodyb4ce50, Updateb4ce50, unk00, shape, unk28, motion: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

class Motionb4ce50
{
public:
    virtual ~Motionb4ce50();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void SetCenterb4ce50(const __m128& a_center);
};

struct Bodyb4ce50
{
    std::uint8_t unk00[0x20];   // 00
    void* shape;                // 20
    std::uint8_t unk28[0x128];  // 28
    Motionb4ce50 motion;        // 150

    void Updateb4ce50(void* a_shape, __m128& a_result);
    void SetCenterb4ce50(const __m128& a_center);
};
