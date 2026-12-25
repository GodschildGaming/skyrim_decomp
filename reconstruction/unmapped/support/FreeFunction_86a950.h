// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function86a950, Vec2F86a950, Vec3F86a950, Actor86a950, GetDirection, x, y, z, posX54, posY58, Slot00, Slot08, Slot10, Slot18, Slot20, Slot28, Slot30, Slot38, Slot40, Slot48, Slot50, Slot58, Slot60, Slot68, Slot70, Slot78, Slot80, Slot88, Slot90, Slot98, SlotA0, SlotA8, SlotB0, SlotB8, SlotC0, SlotC8, SlotD0, SlotD8, SlotE0, SlotE8, SlotF0, SlotF8, Slot100, Slot108, Slot110, Slot118, Slot120, Slot128, Slot130, Slot138, Slot140, Slot148, Slot150, Slot158, Slot160, Slot168, Slot170, Slot178, Slot180, Slot188, Slot190, Slot198, Slot1A0, Slot1A8, Slot1B0, Slot1B8, Slot1C0, Slot1C8, Slot1D0, Slot1D8, Slot1E0, Slot1E8, Slot1F0, Slot1F8, Slot200, Slot208, Slot210, Slot218, Slot220, Slot228, Slot230, Slot238, Slot240, Slot248, Slot250, Slot258, Slot260, Slot268, Slot270, Slot278, Slot280, Slot288, Slot290, Slot298, Slot2A0, Slot2A8, Slot2B0, Slot2B8, Slot2C0, Slot2C8, Slot2D0, Slot2D8, Slot2E0, Slot2E8, Slot2F0, Slot2F8, Slot300, Slot308, Slot310, Slot318, Slot320, Slot328, Slot330, Slot338, Slot340, Slot348, Slot350, Slot358, Slot360, Slot368, Slot370, Slot378, Slot380, Slot388, Slot390, Slot398, Slot3A0, Slot3A8, Slot3B0, Slot3B8, Slot3C0, Slot3C8, Slot3D0, Slot3D8, Slot3E0, Slot3E8, Slot3F0, Slot3F8, Slot400, Slot408, Slot410, Slot418, Slot420, Slot428: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec2F86a950
{
    float x;
    float y;
};
static_assert(offsetof(Vec2F86a950, x) == 0x00, "Vec2F86a950::x offset");
static_assert(offsetof(Vec2F86a950, y) == 0x04, "Vec2F86a950::y offset");

struct Vec3F86a950
{
    float x;
    float y;
    float z;
};
static_assert(offsetof(Vec3F86a950, x) == 0x00, "Vec3F86a950::x offset");
static_assert(offsetof(Vec3F86a950, y) == 0x04, "Vec3F86a950::y offset");
static_assert(offsetof(Vec3F86a950, z) == 0x08, "Vec3F86a950::z offset");

struct Actor86a950
{
    // Virtual slot 0 placeholder.
    virtual void Slot00();
    // Virtual slot 1 placeholder.
    virtual void Slot08();
    // Virtual slot 2 placeholder.
    virtual void Slot10();
    // Virtual slot 3 placeholder.
    virtual void Slot18();
    // Virtual slot 4 placeholder.
    virtual void Slot20();
    // Virtual slot 5 placeholder.
    virtual void Slot28();
    // Virtual slot 6 placeholder.
    virtual void Slot30();
    // Virtual slot 7 placeholder.
    virtual void Slot38();
    // Virtual slot 8 placeholder.
    virtual void Slot40();
    // Virtual slot 9 placeholder.
    virtual void Slot48();
    // Virtual slot 10 placeholder.
    virtual void Slot50();
    // Virtual slot 11 placeholder.
    virtual void Slot58();
    // Virtual slot 12 placeholder.
    virtual void Slot60();
    // Virtual slot 13 placeholder.
    virtual void Slot68();
    // Virtual slot 14 placeholder.
    virtual void Slot70();
    // Virtual slot 15 placeholder.
    virtual void Slot78();
    // Virtual slot 16 placeholder.
    virtual void Slot80();
    // Virtual slot 17 placeholder.
    virtual void Slot88();
    // Virtual slot 18 placeholder.
    virtual void Slot90();
    // Virtual slot 19 placeholder.
    virtual void Slot98();
    // Virtual slot 20 placeholder.
    virtual void SlotA0();
    // Virtual slot 21 placeholder.
    virtual void SlotA8();
    // Virtual slot 22 placeholder.
    virtual void SlotB0();
    // Virtual slot 23 placeholder.
    virtual void SlotB8();
    // Virtual slot 24 placeholder.
    virtual void SlotC0();
    // Virtual slot 25 placeholder.
    virtual void SlotC8();
    // Virtual slot 26 placeholder.
    virtual void SlotD0();
    // Virtual slot 27 placeholder.
    virtual void SlotD8();
    // Virtual slot 28 placeholder.
    virtual void SlotE0();
    // Virtual slot 29 placeholder.
    virtual void SlotE8();
    // Virtual slot 30 placeholder.
    virtual void SlotF0();
    // Virtual slot 31 placeholder.
    virtual void SlotF8();
    // Virtual slot 32 placeholder.
    virtual void Slot100();
    // Virtual slot 33 placeholder.
    virtual void Slot108();
    // Virtual slot 34 placeholder.
    virtual void Slot110();
    // Virtual slot 35 placeholder.
    virtual void Slot118();
    // Virtual slot 36 placeholder.
    virtual void Slot120();
    // Virtual slot 37 placeholder.
    virtual void Slot128();
    // Virtual slot 38 placeholder.
    virtual void Slot130();
    // Virtual slot 39 placeholder.
    virtual void Slot138();
    // Virtual slot 40 placeholder.
    virtual void Slot140();
    // Virtual slot 41 placeholder.
    virtual void Slot148();
    // Virtual slot 42 placeholder.
    virtual void Slot150();
    // Virtual slot 43 placeholder.
    virtual void Slot158();
    // Virtual slot 44 placeholder.
    virtual void Slot160();
    // Virtual slot 45 placeholder.
    virtual void Slot168();
    // Virtual slot 46 placeholder.
    virtual void Slot170();
    // Virtual slot 47 placeholder.
    virtual void Slot178();
    // Virtual slot 48 placeholder.
    virtual void Slot180();
    // Virtual slot 49 placeholder.
    virtual void Slot188();
    // Virtual slot 50 placeholder.
    virtual void Slot190();
    // Virtual slot 51 placeholder.
    virtual void Slot198();
    // Virtual slot 52 placeholder.
    virtual void Slot1A0();
    // Virtual slot 53 placeholder.
    virtual void Slot1A8();
    // Virtual slot 54 placeholder.
    virtual void Slot1B0();
    // Virtual slot 55 placeholder.
    virtual void Slot1B8();
    // Virtual slot 56 placeholder.
    virtual void Slot1C0();
    // Virtual slot 57 placeholder.
    virtual void Slot1C8();
    // Virtual slot 58 placeholder.
    virtual void Slot1D0();
    // Virtual slot 59 placeholder.
    virtual void Slot1D8();
    // Virtual slot 60 placeholder.
    virtual void Slot1E0();
    // Virtual slot 61 placeholder.
    virtual void Slot1E8();
    // Virtual slot 62 placeholder.
    virtual void Slot1F0();
    // Virtual slot 63 placeholder.
    virtual void Slot1F8();
    // Virtual slot 64 placeholder.
    virtual void Slot200();
    // Virtual slot 65 placeholder.
    virtual void Slot208();
    // Virtual slot 66 placeholder.
    virtual void Slot210();
    // Virtual slot 67 placeholder.
    virtual void Slot218();
    // Virtual slot 68 placeholder.
    virtual void Slot220();
    // Virtual slot 69 placeholder.
    virtual void Slot228();
    // Virtual slot 70 placeholder.
    virtual void Slot230();
    // Virtual slot 71 placeholder.
    virtual void Slot238();
    // Virtual slot 72 placeholder.
    virtual void Slot240();
    // Virtual slot 73 placeholder.
    virtual void Slot248();
    // Virtual slot 74 placeholder.
    virtual void Slot250();
    // Virtual slot 75 placeholder.
    virtual void Slot258();
    // Virtual slot 76 placeholder.
    virtual void Slot260();
    // Virtual slot 77 placeholder.
    virtual void Slot268();
    // Virtual slot 78 placeholder.
    virtual void Slot270();
    // Virtual slot 79 placeholder.
    virtual void Slot278();
    // Virtual slot 80 placeholder.
    virtual void Slot280();
    // Virtual slot 81 placeholder.
    virtual void Slot288();
    // Virtual slot 82 placeholder.
    virtual void Slot290();
    // Virtual slot 83 placeholder.
    virtual void Slot298();
    // Virtual slot 84 placeholder.
    virtual void Slot2A0();
    // Virtual slot 85 placeholder.
    virtual void Slot2A8();
    // Virtual slot 86 placeholder.
    virtual void Slot2B0();
    // Virtual slot 87 placeholder.
    virtual void Slot2B8();
    // Virtual slot 88 placeholder.
    virtual void Slot2C0();
    // Virtual slot 89 placeholder.
    virtual void Slot2C8();
    // Virtual slot 90 placeholder.
    virtual void Slot2D0();
    // Virtual slot 91 placeholder.
    virtual void Slot2D8();
    // Virtual slot 92 placeholder.
    virtual void Slot2E0();
    // Virtual slot 93 placeholder.
    virtual void Slot2E8();
    // Virtual slot 94 placeholder.
    virtual void Slot2F0();
    // Virtual slot 95 placeholder.
    virtual void Slot2F8();
    // Virtual slot 96 placeholder.
    virtual void Slot300();
    // Virtual slot 97 placeholder.
    virtual void Slot308();
    // Virtual slot 98 placeholder.
    virtual void Slot310();
    // Virtual slot 99 placeholder.
    virtual void Slot318();
    // Virtual slot 100 placeholder.
    virtual void Slot320();
    // Virtual slot 101 placeholder.
    virtual void Slot328();
    // Virtual slot 102 placeholder.
    virtual void Slot330();
    // Virtual slot 103 placeholder.
    virtual void Slot338();
    // Virtual slot 104 placeholder.
    virtual void Slot340();
    // Virtual slot 105 placeholder.
    virtual void Slot348();
    // Virtual slot 106 placeholder.
    virtual void Slot350();
    // Virtual slot 107 placeholder.
    virtual void Slot358();
    // Virtual slot 108 placeholder.
    virtual void Slot360();
    // Virtual slot 109 placeholder.
    virtual void Slot368();
    // Virtual slot 110 placeholder.
    virtual void Slot370();
    // Virtual slot 111 placeholder.
    virtual void Slot378();
    // Virtual slot 112 placeholder.
    virtual void Slot380();
    // Virtual slot 113 placeholder.
    virtual void Slot388();
    // Virtual slot 114 placeholder.
    virtual void Slot390();
    // Virtual slot 115 placeholder.
    virtual void Slot398();
    // Virtual slot 116 placeholder.
    virtual void Slot3A0();
    // Virtual slot 117 placeholder.
    virtual void Slot3A8();
    // Virtual slot 118 placeholder.
    virtual void Slot3B0();
    // Virtual slot 119 placeholder.
    virtual void Slot3B8();
    // Virtual slot 120 placeholder.
    virtual void Slot3C0();
    // Virtual slot 121 placeholder.
    virtual void Slot3C8();
    // Virtual slot 122 placeholder.
    virtual void Slot3D0();
    // Virtual slot 123 placeholder.
    virtual void Slot3D8();
    // Virtual slot 124 placeholder.
    virtual void Slot3E0();
    // Virtual slot 125 placeholder.
    virtual void Slot3E8();
    // Virtual slot 126 placeholder.
    virtual void Slot3F0();
    // Virtual slot 127 placeholder.
    virtual void Slot3F8();
    // Virtual slot 128 placeholder.
    virtual void Slot400();
    // Virtual slot 129 placeholder.
    virtual void Slot408();
    // Virtual slot 130 placeholder.
    virtual void Slot410();
    // Virtual slot 131 placeholder.
    virtual void Slot418();
    // Virtual slot 132 placeholder.
    virtual void Slot420();
    // Virtual slot 133 placeholder.
    virtual void Slot428();
    // Writes the actor direction vector into a_outDir.
    virtual void GetDirection(Vec3F86a950* a_outDir);

    std::uint8_t unk08[0x4C];
    float posX54;
    float posY58;
};
static_assert(offsetof(Actor86a950, posX54) == 0x54, "Actor86a950::posX54 offset");
static_assert(offsetof(Actor86a950, posY58) == 0x58, "Actor86a950::posY58 offset");

// Returns true when a_actor has a non-negligible XY direction and a_point lies in front of a_actor along that direction.
bool Function86a950(Actor86a950* a_actor, const Vec2F86a950* a_point);
