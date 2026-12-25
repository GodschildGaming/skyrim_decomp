// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CopyBase_db8900, CopyPart_db8900, CopyFrom, FindPrototype, Registry_db8900, Prototype_db8900, Source_db8900, registry, part, CopyPrototype, prototype: GUESS(low)
// Object_db8900, Part_db8900, kType, a_source, a_registry, a_prototype, a_type: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, unk00, unk08, unk10, unk18: GUESS(low); purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Prototype_db8900;

// The registry of the built-in objects, by type number. No data members: partial view of Registry_db8900.
class Registry_db8900
{
public:
    Prototype_db8900* FindPrototype(std::uint32_t a_type);  // callee at 0xD27DE0
};

// Partial view of Source_db8900: the registry.
struct Source_db8900
{
    std::uint64_t    unk00[30];  // 00
    Registry_db8900* registry;   // F0
};
static_assert(offsetof(Source_db8900, registry) == 0xF0, "registry offset");

// The first base of the objects.
class CopyBase_db8900
{
public:
    explicit CopyBase_db8900(Source_db8900* a_source);  // callee at 0xD10F50
    virtual void Slot00();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// The part that is set up from a built-in object. No data members: partial view of CopyPart_db8900.
class CopyPart_db8900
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
    virtual void CopyFrom(Registry_db8900** a_registry, Prototype_db8900* a_prototype);  // 0D

    // Copies the built-in object of a type.
    void CopyPrototype(Source_db8900* a_source, std::uint32_t a_type)
    {
        Prototype_db8900* const prototype = a_source->registry->FindPrototype(a_type);
        CopyFrom(&a_source->registry, prototype);
    }
};

// The part of one kind of object. No data members: partial view of Part_db8900.
template <std::uint32_t kType>
class Part_db8900 : public CopyPart_db8900
{
public:
    void Slot00() override;
};

// An object that starts as a copy of the built-in object of its type.
template <std::uint32_t kType>
class Object_db8900 : public CopyBase_db8900
{
public:
    explicit Object_db8900(Source_db8900* a_source);
    void Slot00() override;

    Part_db8900<kType> part;  // 20
};
