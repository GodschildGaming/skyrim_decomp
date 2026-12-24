// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Motionb4f4e0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpMotion
// SetInverseMassb4f4e0, SetMassb4f4e0: GUESS(low) STANDIN
#pragma once

class Motionb4f4e0
{
public:
    virtual ~Motionb4f4e0();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void SetInverseMassb4f4e0(float a_inverse);

    void SetMassb4f4e0(float a_mass);
};
