// Source exposure: mixed (the pinned image listing; the included header gamebryo/nimain/NiPointer.h, which draws on community source, sibling sources and the listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
// Owner158f150, Target158f150, Data158f150, Factory331d7c0, g_factory331d7c0, Target158f150::unk00, Target158f150::data128, Owner158f150::Callee158f1e0, Owner158f150::AttachNewData: GUESS(low) STANDIN; only what the code uses is declared
// Factory331d7c0::Slot00 to Factory331d7c0::Slot1F, Factory331d7c0::Create, Data158f150::Slot02 to Data158f150::Slot26, Data158f150::Attach: GUESS(low) STANDIN; only what the code uses is declared
// a_flag, a_target, data, target: GUESS(low) STANDIN; placeholder names
// Slot01, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class Target158f150;

// guess: partial view of a reference-counted object; only the virtual slot that takes a target is named.
class Data158f150 : public NiRefObject
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Attach(Target158f150* a_target);  // 27
};

// guess: partial view of an object that holds one reference to a Data158f150 at offset 128.
class Target158f150
{
public:
    std::uint8_t unk00[0x128];     // 00
    NiPointer<Data158f150> data128;  // 128
};
static_assert(offsetof(Target158f150, data128) == 0x128, "data128 offset");

// guess: partial view of the global object that creates Data158f150 objects; only the creating slot is named.
class Factory331d7c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual Data158f150* Create(bool a_flag);  // 20
};

extern Factory331d7c0* g_factory331d7c0;  // rva: 0x331d7c0

// guess: owner with no members of its own in this unit; it only supplies the callee that finds the object.
class Owner158f150
{
public:
    // Finds the target through Callee158f1e0. When one is found and a_flag is set, creates a Data158f150, hands it the target when it exists, and makes it the target's data (releasing the previous one).
    void AttachNewData(bool a_flag);  // compared: 0x158f150

    // Not reconstructed here; guess: returns the target that belongs to this object, or null.
    Target158f150* Callee158f1e0();  // rva: 0x158f1e0
};
