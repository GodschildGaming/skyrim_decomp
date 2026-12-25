// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3827b0, ConsoleLog_3827b0, GlobalForm_3827b0, Print_3827b0, GetEditorID_3827b0, g_console_3827b0, g_fmtInt_3827b0, g_fmtFloat_3827b0, type30, value34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GlobalForm_3827b0 {
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38();
    virtual void VFunc39();
    virtual void VFunc40();
    virtual void VFunc41();
    virtual void VFunc42();
    virtual void VFunc43();
    virtual void VFunc44();
    virtual void VFunc45();
    virtual void VFunc46();
    virtual void VFunc47();
    virtual void VFunc48();
    virtual void VFunc49();
    virtual const char* GetEditorID_3827b0();

    std::uint8_t unk08[0x28];
    std::uint8_t type30;
    std::uint8_t unk31[0x3];
    float value34;
};

static_assert(offsetof(GlobalForm_3827b0, type30) == 0x30, "");
static_assert(offsetof(GlobalForm_3827b0, value34) == 0x34, "");

struct ConsoleLog_3827b0 {
    void Print_3827b0(const char* a_fmt, ...);
};

extern ConsoleLog_3827b0* g_console_3827b0;
extern const char g_fmtInt_3827b0[];
extern const char g_fmtFloat_3827b0[];

std::uint32_t Function3827b0(GlobalForm_3827b0* a_global);
