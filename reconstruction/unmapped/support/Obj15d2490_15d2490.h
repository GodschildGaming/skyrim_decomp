// Source exposure: binary-analysis (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj15d2490, Function15d2490, Function15ee880, Function15ee8b0, Function15eea70, a_value, a_text, sideBar: GUESS(low) STANDIN; the owner class is unknown, none of the functions reads its object
// Host15d2490, g_host369acb8, unk00, sideBar38, unk40, page70: GUESS(low) STANDIN; the interface root object, with the two members the functions use
// Interface15d24b0: from unmapped/wrappers/FreeFunction_15d24b0.h, labelled there
// SideBar: STANDIN EXE_RTTI; the type of the member is a guess, its two callees use a list at 0x68 as the merged SideBar_134c00 has it
// Function15fc3e0, Function15fc930, a_chars: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "../wrappers/FreeFunction_15d24b0.h"

// The side bar of the menus; both functions presumably look up the entry with this text.
class SideBar
{
public:
    void Function15fc3e0(const char* a_chars);  // external: 0x15fc3e0
    void Function15fc930(const char* a_chars);  // external: 0x15fc930
};

// The interface root object. The two merged views of this global show one member each (0x70 and 0x90).
struct Host15d2490
{
    std::uint8_t      unk00[0x38];  // 00
    SideBar*          sideBar38;    // 38
    std::uint8_t      unk40[0x30];  // 40
    Interface15d24b0* page70;       // 70
};
static_assert(offsetof(Host15d2490, sideBar38) == 0x38, "Host15d2490::sideBar38 offset");
static_assert(offsetof(Host15d2490, page70) == 0x70, "Host15d2490::page70 offset");

extern Host15d2490* g_host369acb8;  // external: 0x369acb8

// Stand-in owner of four functions that work on the interface root and never read their own object.
class Obj15d2490
{
public:
    // Passes a_value to slot 0x12 of the member at 0x70.
    void Function15d2490(std::uint32_t a_value);  // compared: 0x15d2490
    // Passes the text to 0x15fc930 when there is a side bar.
    void Function15ee880(const std::string& a_text);  // compared: 0x15ee880
    // Passes the text to 0x15fc3e0 when there is a side bar.
    void Function15ee8b0(const std::string& a_text);  // compared: 0x15ee8b0
    // Passes a_value to slot 0x12 of the member at 0x70.
    void Function15eea70(std::uint32_t a_value);  // compared: 0x15eea70
};
