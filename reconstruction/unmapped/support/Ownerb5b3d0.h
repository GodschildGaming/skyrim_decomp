// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerb5b3d0, Partb5b3d0, Functionb5b3d0, Functionb5b3f0, unk00, unk08, unk10, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A: GUESS(low)
// guess: the two functions belong to one class, since they lie together and use the same part
#pragma once

#include <cstdint>

class Partb5b3d0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
};

class Ownerb5b3d0
{
public:
    void Functionb5b3d0();
    void Functionb5b3f0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Partb5b3d0* unk10;    // 10
};
