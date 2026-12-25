// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Process_6a1ef0, Package_6a1ef0, VTable_6a1ef0, Form_6a1ef0, Actor_6a1ef0, LookupByID_1e5860, GetRunningPkg_6e9a80, TestBit_6a1ef0, Function6a1ef0, unk00, type24, unk25, timerF8, fn840, vtable00, unk08, formType1A, unk1B, unk20, flagsCC, unkD0, flagsE8, unkEC, processF8, unk100, flag278: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Process_6a1ef0;
struct Actor_6a1ef0;

struct Package_6a1ef0
{
    std::uint8_t unk00[0x24];
    std::uint8_t type24;
    std::uint8_t unk25[0xD3];
    float        timerF8;
};
static_assert(offsetof(Package_6a1ef0, type24) == 0x24, "Package_6a1ef0::type24");
static_assert(offsetof(Package_6a1ef0, timerF8) == 0xF8, "Package_6a1ef0::timerF8");

struct VTable_6a1ef0
{
    std::uint8_t unk00[0x840];
    void (*fn840)(Actor_6a1ef0*, bool);
};
static_assert(offsetof(VTable_6a1ef0, fn840) == 0x840, "VTable_6a1ef0::fn840");

struct Form_6a1ef0
{
    const VTable_6a1ef0* vtable00;
    std::uint8_t         unk08[0x12];
    std::uint8_t         formType1A;
    std::uint8_t         unk1B[0x5];
};
static_assert(sizeof(Form_6a1ef0) == 0x20, "Form_6a1ef0 size");
static_assert(offsetof(Form_6a1ef0, formType1A) == 0x1A, "Form_6a1ef0::formType1A");

struct Actor_6a1ef0 : Form_6a1ef0
{
    std::uint8_t    unk20[0xAC];
    std::uint32_t   flagsCC;
    std::uint8_t    unkD0[0x18];
    std::uint32_t   flagsE8;
    std::uint8_t    unkEC[0xC];
    Process_6a1ef0* processF8;
    std::uint8_t    unk100[0x178];
    bool            flag278;
};
static_assert(offsetof(Actor_6a1ef0, flagsCC) == 0xCC, "Actor_6a1ef0::flagsCC");
static_assert(offsetof(Actor_6a1ef0, flagsE8) == 0xE8, "Actor_6a1ef0::flagsE8");
static_assert(offsetof(Actor_6a1ef0, processF8) == 0xF8, "Actor_6a1ef0::processF8");
static_assert(offsetof(Actor_6a1ef0, flag278) == 0x278, "Actor_6a1ef0::flag278");

Form_6a1ef0*    LookupByID_1e5860(std::uint32_t a_formID);        // callee: 0x1e5860
Package_6a1ef0* GetRunningPkg_6e9a80(Process_6a1ef0* a_process);  // callee: 0x6e9a80

// Returns whether bit a_bit of a_flags is set.
inline bool TestBit_6a1ef0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

void Function6a1ef0(std::uint32_t a_formID, bool a_enable);  // compared: 0x6a1ef0
