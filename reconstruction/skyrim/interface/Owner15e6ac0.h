// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owner15e6ac0, Function15e6ac0, Child15e6ac0, Child15e6ac0::Slot01..Slot15, Child15e6ac0::Function15fa780, unk00, child: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

// guess: an interface element that lays out its children.
class Child15e6ac0
{
public:
    virtual ~Child15e6ac0();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Function15fa780();  // 16
};

class Owner15e6ac0
{
public:
    void Function15e6ac0();

    std::uint8_t unk00[0x70];  // 00
    Child15e6ac0* child;       // 70
};
static_assert(offsetof(Owner15e6ac0, child) == 0x70, "Owner15e6ac0::child offset");
