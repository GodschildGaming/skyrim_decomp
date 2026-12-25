// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1f8d60, Ref_1f8d60, Form_1f8d60, MapEntry_1f8d60, Container_1f8d60, InsertEntry_1f8d60, GetPermanentlyPersistent_1f8d60, TestBit_1f8d60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Ref_1f8d60
{
    std::uint8_t unk00[0x18];
    std::uint16_t flags18;
};
static_assert(offsetof(Ref_1f8d60, flags18) == 0x18, "Ref_1f8d60::flags18 offset");

struct Form_1f8d60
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
    virtual Ref_1f8d60* GetRef();

    std::uint8_t unk08[0x0C];
    std::uint32_t formId14;
    std::uint8_t unk18[0x02];
    std::uint8_t formType1A;
};
static_assert(offsetof(Form_1f8d60, formId14) == 0x14, "Form_1f8d60::formId14 offset");
static_assert(offsetof(Form_1f8d60, formType1A) == 0x1A, "Form_1f8d60::formType1A offset");

struct MapEntry_1f8d60
{
    Form_1f8d60* form00;
    std::uint32_t value08;
};
static_assert(offsetof(MapEntry_1f8d60, form00) == 0x00, "MapEntry_1f8d60::form00 offset");
static_assert(offsetof(MapEntry_1f8d60, value08) == 0x08, "MapEntry_1f8d60::value08 offset");

struct Container_1f8d60
{
    std::uint8_t unk00[0x08];
    std::uint8_t table08[0x28];
    std::uint32_t flags30;
};
static_assert(offsetof(Container_1f8d60, table08) == 0x08, "Container_1f8d60::table08 offset");
static_assert(offsetof(Container_1f8d60, flags30) == 0x30, "Container_1f8d60::flags30 offset");

inline bool TestBit_1f8d60(std::uint16_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

void InsertEntry_1f8d60(void* a_table, const std::uint32_t* a_key, const MapEntry_1f8d60* a_entry, std::uint8_t* a_outFlag);
bool GetPermanentlyPersistent_1f8d60(Ref_1f8d60* a_ref);

void Function1f8d60(Container_1f8d60* a_self, Form_1f8d60* a_form, std::uint32_t a_defaultId, std::uint32_t a_value);  // compared: 0x1f8d60
