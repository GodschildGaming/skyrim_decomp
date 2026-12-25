// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the constructor follows the merged SideBar::SideBar in unmapped/support/SideBar_15fd1e0.cpp
// SPDX-License-Identifier: CC0-1.0
// Options: EXE_RTTI STANDIN; the type descriptor behind the vftable the constructor stores
// UI_page: EXE_RTTI STANDIN; base of Options in the image's class hierarchy
// UI_element, UIRect1607070: from UI_bar_1607070.h, labelled there
// Options::Options: CRASHLOGGER_PDB(59818@2026.10.24); listed there as Options::ctor
// UI_page::UI_page, unk50, unk58, unk60, unk68, unk80, unkA8, unkC0: GUESS(low); offsets from the image, purposes and element types unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_bar_1607070.h"

class UI_page : public UI_element
{
public:
    // Starts the page as a unit-square element with no parent; inlined into every page constructor.
    UI_page() :
        UI_element(nullptr, 0, UIRect1607070{ 0.0f, 0.0f, 1.0f, 1.0f })
    {
    }
    ~UI_page() override;

    std::uint64_t unk50;  // 50
    void*         unk58;  // 58
    std::uint64_t unk60;  // 60
};
static_assert(sizeof(UI_page) == 0x68, "UI_page size");

class Options : public UI_page
{
public:
    Options();  // compared: 0x1606c50
    ~Options() override;

    std::vector<void*> unk68;        // 68
    std::uint8_t       unk80[0x28];  // 80
    std::vector<void*> unkA8;        // A8
    std::uint64_t      unkC0;        // C0
};
static_assert(offsetof(Options, unk68) == 0x68, "Options::unk68 offset");
static_assert(offsetof(Options, unkA8) == 0xA8, "Options::unkA8 offset");
static_assert(sizeof(Options) == 0xC8, "the size the deleting destructor frees");
