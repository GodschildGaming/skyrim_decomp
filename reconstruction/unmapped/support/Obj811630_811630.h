// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// a_other: GUESS(low); parameter names
// Obj811630, Obj811630Settings, Obj811630SlotStorage, Obj811630SlotCount, Obj811630Slots, Obj811630Slot: GUESS(low) STANDIN; the classes are not identified
// Obj811630::Obj811630, slots, data, capacity, size, a_settings: GUESS(low)
// unk00, unk08, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50, unk54: GUESS(low)
#pragma once

#include <cstdint>

// The values an object is built from, and keeps as its first part.
struct Obj811630Settings
{
    // Copies the values one by one.
    Obj811630Settings(const Obj811630Settings& a_other) :
        unk00(a_other.unk00),
        unk08(a_other.unk08),
        unk10(a_other.unk10),
        unk18(a_other.unk18),
        unk20(a_other.unk20),
        unk24(a_other.unk24),
        unk28(a_other.unk28),
        unk2C(a_other.unk2C),
        unk30(a_other.unk30),
        unk34(a_other.unk34),
        unk38(a_other.unk38),
        unk3C(a_other.unk3C),
        unk40(a_other.unk40),
        unk44(a_other.unk44),
        unk48(a_other.unk48),
        unk4C(a_other.unk4C),
        unk50(a_other.unk50),
        unk54(a_other.unk54)
    {
    }

    std::uint32_t unk00;  // 00
    void*         unk08;  // 08
    std::uint16_t unk10;  // 10
    std::uint32_t unk14;  // 14, not copied
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C, not copied
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
};

// One entry of the slot array.
struct Obj811630Slot;

// The storage part of the slot array.
struct Obj811630SlotStorage
{
    Obj811630SlotStorage();  // callee at 0xce0cb0
    ~Obj811630SlotStorage();

    Obj811630Slot* data;      // 00
    std::uint32_t  capacity;  // 08
};

// The count part of the slot array.
struct Obj811630SlotCount
{
    Obj811630SlotCount();  // callee at 0xce0970
    ~Obj811630SlotCount();

    std::uint32_t size;  // 00
};

// The slot array.
struct Obj811630Slots : public Obj811630SlotStorage, public Obj811630SlotCount
{
};

// An object with a list of slots.
class Obj811630 : public Obj811630Settings
{
public:
    // Copies the settings and starts with no slots.
    Obj811630(const Obj811630Settings& a_settings);

    Obj811630Slots slots;  // 58
};
