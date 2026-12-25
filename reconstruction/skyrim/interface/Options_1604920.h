// Source exposure: binary-analysis (the pinned image listing and its RTTI names).
// Code origin: adapted from reconstruction/skyrim/interface/Options_1604760.cpp, with another event number, and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Options: EXE_RTTI STANDIN; partial view, only what these three functions read
// Function1604760, Function16048b0, Function1604920, Callee15c17a0, Entry1604760, PageStack1604760, Callee15ee420, Previous, history, unk00, pages60, entries68, a_event, a_entries, a_page, a_value, a_replace: GUESS(low) STANDIN; the program's own names for these are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct Entry1604760;

// Hands the texts of the entries (each has one at 0x80) to the callback at 0x369ae98, with the event number; callee, declared only.
void Callee15c17a0(std::uint32_t a_event, std::vector<Entry1604760*> a_entries);

// The object that switches pages. Only the page numbers at its start are known here.
class PageStack1604760
{
public:
    // Opens a page. With a_replace set, the last number is dropped before the new one is added; callee at 0x15ee420, declared only.
    void Callee15ee420(std::uint32_t a_page, void* a_value, bool a_replace);

    // The page number before the last one, or 0 when there is none.
    std::uint32_t Previous() const
    {
        return history.size() > 1 ? history[history.size() - 2] : 0;
    }

    std::vector<std::uint32_t> history;  // 00
};

// A partial view: the class has virtual functions and the bases UI_page and UI_element, left out here.
class Options
{
public:
    void Function1604760();  // 0x1604760
    void Function16048b0();  // 0x16048b0
    void Function1604920();  // 0x1604920

    std::uint8_t               unk00[0x60];  // 00
    PageStack1604760*          pages60;      // 60
    std::vector<Entry1604760*> entries68;    // 68
};
static_assert(offsetof(Options, pages60) == 0x60, "Options::pages60 offset");
static_assert(offsetof(Options, entries68) == 0x68, "Options::entries68 offset");
