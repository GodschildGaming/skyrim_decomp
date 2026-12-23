// Source exposure: mixed (the pinned image listing and its RTTI; declarations from included merged headers).
// Code origin: adapted from the merged unit unmapped/support/Obj11ece0 (the copy loop and the guard that undoes it); the element is the class that the image's RTTI names UI_Text, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_Text_13dc00, UI_element_13dc00: EXE_RTTI; UI_Text and UI_element in the image, with the address of this unit added
// UI_Text_13dc00::label, UI_Text_13dc00::altLabel, UI_Text_13dc00::style, UI_Text_13dc00::holderD0, UI_Text_13dc00::textShape, UI_Text_13dc00::useAltLabel, UI_element_13dc00::unk08, a_other: GUESS(low); the member names follow the included header
// TextStyle15f4b00, ShapeRef15f4b00: declared and labelled in the included skyrim/interface/UI_Text_15f4b00.h
// Backout13dc00, first, last, allocator, Append, Release: GUESS(low); the guard of a half-made range, one class for the four copy loops that call its destructor
// Function13dc00, a_first, a_last, a_dest, a_allocator, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <string>

#include "../../skyrim/interface/UI_Text_15f4b00.h"

// The base of the element. The merged UI_element lacks the copy constructor that the copy loops need.
class UI_element_13dc00
{
public:
    UI_element_13dc00(const UI_element_13dc00& a_other);  // callee at 0x12ddc0, declared only
    virtual ~UI_element_13dc00();                         // callee at 0x15e7980, declared only

    std::uint8_t unk08[0x50];  // 08
};
static_assert(sizeof(UI_element_13dc00) == 0x58, "UI_element_13dc00 size");

// The element of the copied ranges. The merged UI_Text lacks the copy constructor and the assignment used here.
class UI_Text_13dc00 : public UI_element_13dc00
{
public:
    // Starts out empty, then takes over what the other element holds.
    UI_Text_13dc00(const UI_Text_13dc00& a_other) :
        UI_element_13dc00(a_other),
        textShape{ nullptr }
    {
        *this = a_other;
    }

    ~UI_Text_13dc00() override;

    UI_Text_13dc00& operator=(const UI_Text_13dc00& a_other);  // callee at 0x15f44e0, declared only

    std::string      label;        // 58
    std::string      altLabel;     // 78
    TextStyle15f4b00 style;        // 98
    std::uint64_t    holderD0;     // D0
    ShapeRef15f4b00  textShape;    // D8
    bool             useAltLabel;  // E0
};
static_assert(offsetof(UI_Text_13dc00, label) == 0x58, "UI_Text_13dc00 label offset");
static_assert(offsetof(UI_Text_13dc00, textShape) == 0xD8, "UI_Text_13dc00 textShape offset");
static_assert(sizeof(UI_Text_13dc00) == 0xE8, "UI_Text_13dc00 size: the step of the copy loops");

// Destroys what has been built so far unless the range is released.
class Backout13dc00
{
public:
    Backout13dc00(UI_Text_13dc00* a_dest, void* a_allocator) :
        first(a_dest), last(a_dest), allocator(a_allocator)
    {}

    // The function at 0x13ea30, which the merged unit FreeFunction_13ea30 compares.
    ~Backout13dc00()
    {
        for (; first != last; ++first) {
            first->~UI_Text_13dc00();
        }
    }

    void Append(const UI_Text_13dc00& a_value)
    {
        ::new (static_cast<void*>(last)) UI_Text_13dc00(a_value);
        ++last;
    }

    UI_Text_13dc00* Release()
    {
        first = last;
        return last;
    }

    UI_Text_13dc00* first;      // 00
    UI_Text_13dc00* last;       // 08
    void*           allocator;  // 10
};
static_assert(sizeof(Backout13dc00) == 0x18, "Backout13dc00 size");

// Copies [a_first, a_last) into raw storage at a_dest and returns the end of the copies.
UI_Text_13dc00* Function13dc00(const UI_Text_13dc00* a_first, const UI_Text_13dc00* a_last, UI_Text_13dc00* a_dest, void* a_allocator);  // compared: 0x13dc00
