// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Effectcd89b0, Releasecd89b0, unk08, references: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

class Effectcd89b0
{
public:
    virtual void Unk_00();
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
    virtual void Unk_0D();
    virtual ~Effectcd89b0();

    std::uint32_t Releasecd89b0();

    std::uint8_t unk08[0x24];  // 08
    long references;           // 2C
};
