// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerd0d440, Functiond0d440, Partd0d440, Partd0d440::Functiond2b700, Ownerdf27a0, Functiondf27a0, Partdf27a0, Partdf27a0::Functiondf4290, Owner10ded80, Function10ded80, Part10ded80, Part10ded80::Functionb9cde0, Owner1298580, Function1298580, Part1298580, Part1298580::Function12626c0, Object369ade0, g_object369ade0, Object369ade0::Function1181bb0, Object369ade0::Function1181d10, Function15e0e90, Function15e0eb0: GUESS(low); named after their addresses
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80: GUESS(low)
#pragma once

#include <cstdint>

class Partd0d440
{
public:
    void Functiond2b700();  // callee at 0xd2b700
};

class Ownerd0d440
{
public:
    void Functiond0d440();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Partd0d440* unk30;  // 30
};

class Partdf27a0
{
public:
    void Functiondf4290();  // callee at 0xdf4290
};

class Ownerdf27a0
{
public:
    void Functiondf27a0();

    std::uint64_t unk00;  // 00
    Partdf27a0* unk08;  // 08
};

class Part10ded80
{
public:
    void Functionb9cde0();  // callee at 0xb9cde0
};

class Owner10ded80
{
public:
    void Function10ded80();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Part10ded80* unk10;  // 10
};

class Part1298580
{
public:
    void Function12626c0();  // callee at 0x12626c0
};

class Owner1298580
{
public:
    void Function1298580();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    Part1298580 unk80;  // 80
};

class Object369ade0
{
public:
    void Function1181bb0();  // callee at 0x1181bb0
    void Function1181d10();  // callee at 0x1181d10
};
extern Object369ade0* g_object369ade0;

void Function15e0e90();
void Function15e0eb0();
