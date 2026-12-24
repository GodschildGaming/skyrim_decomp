// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Wrapperb79cf0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpMalleableConstraintData
// Flagb79cf0, Datab79cf0, Setb79cf0, value, unk00, data: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Flagb79cf0
{
    char value;  // 00
};

class Datab79cf0
{
public:
    virtual ~Datab79cf0();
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
    virtual void Unk_0B();
    virtual void Setb79cf0(Flagb79cf0 a_enabled);
};

struct Wrapperb79cf0
{
    std::uint8_t unk00[0x18];  // 00
    Datab79cf0* data;          // 18

    void Setb79cf0(Flagb79cf0 a_enabled);
};
