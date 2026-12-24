// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; scene and smart pointer declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiAVObject::parent, NiNode, NiNode::DetachChild2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here
// NiAVObject::Slot02 to Slot37, NiAVObject::unk10, a_child, a_start, a_count: GUESS(low)
// Obj7c0290, Obj7c0290::unk00, Obj7c0290::node, Obj7c2b70, Obj7c2b70::data, Obj7c2b70::DestroyRange: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class NiNode;

// A scene object, down to its parent pointer.
class NiAVObject : public NiRefObject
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
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();

    std::uint8_t unk10[0x20];  // 10
    NiNode*      parent;       // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

// A scene node, down to the slot that detaches a child.
class NiNode : public NiAVObject
{
public:
    virtual void DetachChild2(NiAVObject* a_child);  // 38
};

// One element of the 0x40 byte array; it keeps a scene object attached while it lives.
class Obj7c0290
{
public:
    ~Obj7c0290();  // compared: 0x7c0290

    std::uint8_t          unk00[0x38];  // 00
    NiPointer<NiAVObject> node;         // 38
};
static_assert(sizeof(Obj7c0290) == 0x40, "Obj7c0290 size");

// The array that holds those entries; only its element pointer is used here.
class Obj7c2b70
{
public:
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count);    // compared: 0x7c2c20

    Obj7c0290* data;  // 00
};
