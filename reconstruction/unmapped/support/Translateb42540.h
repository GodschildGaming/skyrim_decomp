// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Translateb42540, translation: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpConvexTranslateShape
// Childb42540, GetFirstVertexb42540, unk00, child, unk38: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

class Childb42540
{
public:
    virtual ~Childb42540();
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
    virtual void Unk_0C();
    virtual void GetFirstVertexb42540(__m128& a_vertex) const;
};

struct Translateb42540
{
    std::uint8_t unk00[0x30];  // 00
    const Childb42540* child;  // 30
    void* unk38;               // 38
    __m128 translation;        // 40

    void GetFirstVertexb42540(__m128& a_vertex) const;
};
