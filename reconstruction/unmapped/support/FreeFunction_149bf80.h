// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function149bf80, TypeInfo_149bf80, TypeTag_149bf80, Elem_149bf80, ArrayObj_149bf80, Visitor_149bf80, RegisterType_149bf80, VisitElem_149bf80, GetStream, IsArrayTag, GetTypeKind, GetTypeInfo, field08, raw, info, type08, count10, elems20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TypeInfo_149bf80
{
    std::uint8_t unk00[0x08];
    std::uint8_t field08;
};
static_assert(offsetof(TypeInfo_149bf80, field08) == 0x08, "TypeInfo_149bf80::field08 offset");

union TypeTag_149bf80
{
    std::uint64_t raw;
    TypeInfo_149bf80* info;

    inline bool IsArrayTag() const
    {
        std::uint32_t lo = static_cast<std::uint32_t>(raw);
        return (lo - 0xBu <= 4u) || ((lo & 1u) != 0u);
    }

    inline std::uint32_t GetTypeKind() const
    {
        std::uint32_t lo = static_cast<std::uint32_t>(raw);
        if (lo < 0x10u) {
            return lo;
        }
        return IsArrayTag() ? 0xBu : 1u;
    }

    inline TypeInfo_149bf80* GetTypeInfo() const
    {
        std::uint32_t lo = static_cast<std::uint32_t>(raw);
        if (lo < 0x10u || (lo - 0xBu <= 4u)) {
            return nullptr;
        }
        if ((raw & 1u) != 0u) {
            return nullptr;
        }
        return info;
    }
};
static_assert(sizeof(TypeTag_149bf80) == 0x08, "TypeTag_149bf80 size");

struct Elem_149bf80
{
    std::uint8_t unk00[0x10];
};
static_assert(sizeof(Elem_149bf80) == 0x10, "Elem_149bf80 size");

struct ArrayObj_149bf80
{
    std::uint8_t unk00[0x08];
    TypeTag_149bf80 type08;
    std::uint32_t count10;
    std::uint8_t unk14[0x0C];
    Elem_149bf80 elems20[1];
};
static_assert(offsetof(ArrayObj_149bf80, type08) == 0x08, "ArrayObj_149bf80::type08 offset");
static_assert(offsetof(ArrayObj_149bf80, count10) == 0x10, "ArrayObj_149bf80::count10 offset");
static_assert(offsetof(ArrayObj_149bf80, elems20) == 0x20, "ArrayObj_149bf80::elems20 offset");

struct Visitor_149bf80
{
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
    virtual void* GetStream();
};

void RegisterType_149bf80(void* a_stream, void* a_typeField);
void VisitElem_149bf80(const Elem_149bf80* a_elem, Visitor_149bf80* a_visitor);

void Function149bf80(const ArrayObj_149bf80* a_self, Visitor_149bf80* a_visitor);  // compared: 0x149bf80
