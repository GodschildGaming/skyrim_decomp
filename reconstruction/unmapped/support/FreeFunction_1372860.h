// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included FreeFunction_1301110.h and FixedVector1281c90.h).
// Code origin: reconstruction from the pinned image listing; the text type follows the merged InlineText (unmapped/support/ServiceRequest.h) and the merged FixedVector1281c90 (unmapped/support/FixedVector1281c90)
// Adapted bodies: Text1372860::Clear and Text1372860::Get, after InlineText and FixedVector1281c90 in those two merged units (this project)
// SPDX-License-Identifier: CC0-1.0
// Text1372860: STANDIN GUESS(low)
// AppendNumberMember1372860, NumberText1372860, ValueText1372860, heap, length, inlineText, text, Clear, Get, AppendText128b8d0: GUESS(low)
// bnet::_impl::JsonBuilder, PrepareJsonValue1301110, Function13005b0, HookAllocator1281c90: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector1281c90.h"
#include "FreeFunction_1301110.h"
#include "FreeFunction_13005b0.h"

// Text with room for 0x707 characters in place; longer text lives in the heap part. The merged InlineText has
// no empty constructor and no move assignment, so this view declares them.
class Text1372860
{
public:
    // Starts empty.
    Text1372860()
    {
        Clear();
    }

    // Takes over the heap part of a_other, or copies its characters.
    // noexcept: the exception data has no unwind state for the moved text while this runs.
    Text1372860& operator=(Text1372860&& a_other) noexcept;  // callee at 0x1328600, declared only

    // Makes the text empty and keeps the heap part.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // Returns the characters, wherever they are kept.
    const char* Get() const
    {
        return heap.capacity() > 0 ? heap.data() : inlineText;
    }

    std::vector<char, HookAllocator1281c90<char>> heap;               // 00
    std::size_t                                   length;             // 18
    char                                          inlineText[0x708];  // 20
};
static_assert(offsetof(Text1372860, length) == 0x18, "Text1372860::length offset");
static_assert(offsetof(Text1372860, inlineText) == 0x20, "Text1372860::inlineText offset");
static_assert(sizeof(Text1372860) == 0x728, "Text1372860 size");

// The decimal digits of a number.
class NumberText1372860 : public Text1372860
{
public:
    explicit NumberText1372860(std::uint64_t a_number);  // callee at 0x13003d0, declared only
};

// guess: a value in the form in which the builder writes it.
class ValueText1372860
{
public:
    explicit ValueText1372860(std::uint64_t a_number)
    {
        text = NumberText1372860(a_number);
    }

    Text1372860 text;  // 00
};

// Adds a_text to the end of the builder's text.
void AppendText128b8d0(bnet::_impl::JsonBuilder* a_builder, const char* a_text);  // callee at 0x128b8d0, declared only

// Adds a member with the given name and an unsigned number as its value.
void AppendNumberMember1372860(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::uint64_t a_number);  // compared: 0x1372860
