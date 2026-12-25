// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointerArrayImplementation, sub_140B873D0: CRASHLOGGER_PDB(59818@2026.10.24)
// RefCountedElement, refCount, AddReference, RemoveReference, unk08, elements, a_index, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An element that counts its own references and deletes itself with the last one.
class RefCountedElement
{
public:
    virtual ~RefCountedElement();  // 00

    void AddReference() { ++refCount; }

    void RemoveReference()
    {
        if (--refCount == 0) {
            delete this;
        }
    }

    std::uint32_t unk08;     // 08
    std::int32_t  refCount;  // 0C
};
static_assert(offsetof(RefCountedElement, refCount) == 0x0C, "RefCountedElement::refCount offset");

class PointerArrayImplementation
{
public:
    virtual void Slot00();  // 00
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
    virtual void sub_140B873D0(int a_index, RefCountedElement* a_value);  // 16

    std::uint64_t       unk08;     // 08
    RefCountedElement** elements;  // 10
};
static_assert(offsetof(PointerArrayImplementation, elements) == 0x10, "PointerArrayImplementation::elements offset");
