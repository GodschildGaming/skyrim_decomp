// Source exposure: mixed (the pinned image listing; the included WideText12fd9f0.h reaches headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction written from the pinned image listing; ShortText_13e70a0 follows NarrowText12fd9f0 of the merged unmapped/support/WideText12fd9f0.h.
// SPDX-License-Identifier: CC0-1.0
// ValueNode, ReadInt, ReadInt64_13e68c0, ReadLong, ReadInt64_13e6ad0, ReadSize, ReadUnsignedLong, ReadUnsigned64, a_path, a_out, number, status: GUESS(low) STANDIN; the original owner is unknown
// FindText_13e6db0, a_kind, a_text, kNumberKind_13e67c0, kFound_13e67c0, kNotInteger_13e67c0, kNotLong_13e67c0, kNotUnsigned_13e67c0, kNotInteger64_13e67c0, ParseInt_13da790, ParseInt64_13da7b0, ParseUnsigned_13da850, ParseUnsigned64_13da870: GUESS(low)
// ShortText_13e70a0, Clear, Append_12ae090, Data, a_count, used, kInlineCapacity, heap, length, inlineText: GUESS(low) STANDIN; the merged NarrowText12fd9f0 with room for 32 bytes in place
// TextView_13e67c0, text, HasLetter, letter, a_letter: GUESS(low) STANDIN; the merged Span_13e6660 has this layout, but its lack of a constructor changes how a local one is cleared
// HeapBlock_126e430, NarrowText12fd9f0: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "WideText12fd9f0.h"

// The kind of value that a number is, as the lookup expects it.
constexpr unsigned kNumberKind_13e67c0 = 4;

// What the read functions return. Other values come from the lookup.
constexpr int kFound_13e67c0 = 0;
constexpr int kNotInteger_13e67c0 = 0x14;
constexpr int kNotLong_13e67c0 = 0x15;
constexpr int kNotUnsigned_13e67c0 = 0x16;
constexpr int kNotInteger64_13e67c0 = 0x17;

// Decimal conversions, each a separate function that only passes the text on to the C library.
int           ParseInt_13da790(const char* a_text);
std::int64_t  ParseInt64_13da7b0(const char* a_text);
unsigned long ParseUnsigned_13da850(const char* a_text);
std::uint64_t ParseUnsigned64_13da870(const char* a_text);

// A run of characters inside a longer text. It starts empty.
struct TextView_13e67c0
{
    // Tells whether a_letter occurs in the text.
    bool HasLetter(char a_letter) const
    {
        for (const char* letter = text; letter < text + length; ++letter) {
            if (*letter == a_letter) {
                return true;
            }
        }
        return false;
    }

    const char* text = nullptr;  // 00
    std::size_t length = 0;      // 08
};
static_assert(offsetof(TextView_13e67c0, length) == 0x08, "TextView_13e67c0::length");
static_assert(sizeof(TextView_13e67c0) == 0x10, "TextView_13e67c0 size");

// Narrow text with room for 31 characters in place; longer text moves to the heap block.
class ShortText_13e70a0
{
public:
    static constexpr std::size_t kInlineCapacity = 0x1f;

    // Starts as a copy of a_count characters.
    ShortText_13e70a0(const char* a_text, std::size_t a_count)
    {
        Clear();
        Append_12ae090(a_text, a_count);
    }

    // Empties the text without giving the heap block back.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.end = heap.begin;
    }

    // Appends a_count characters. The merged InlineText12ae090 has this function on a flat view without a constructor.
    void Append_12ae090(const char* a_text, std::size_t a_count);

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const char* Data() const
    {
        const std::size_t used = heap.Capacity();
        return used > 0 ? heap.begin : inlineText;
    }

    HeapBlock_126e430 heap;                             // 00
    std::size_t       length;                           // 18
    char              inlineText[kInlineCapacity + 1];  // 20
};
static_assert(offsetof(ShortText_13e70a0, length) == 0x18, "ShortText_13e70a0::length");
static_assert(offsetof(ShortText_13e70a0, inlineText) == 0x20, "ShortText_13e70a0::inlineText");
static_assert(sizeof(ShortText_13e70a0) == 0x40, "ShortText_13e70a0 size");

// One value of a tree of named values. guess: a parsed document whose numbers are kept as text. No member is read here.
class ValueNode
{
public:
    int ReadInt(const char* a_path, int* a_out) const;                      // compared: 0x13e67c0
    int ReadInt64_13e68c0(const char* a_path, std::int64_t* a_out) const;   // compared: 0x13e68c0
    int ReadLong(const char* a_path, long* a_out) const;                    // compared: 0x13e69c0
    int ReadInt64_13e6ad0(const char* a_path, std::int64_t* a_out) const;   // compared: 0x13e6ad0
    int ReadSize(const char* a_path, std::size_t* a_out) const;             // compared: 0x13e70a0
    int ReadUnsignedLong(const char* a_path, unsigned long* a_out) const;   // compared: 0x13e7210
    int ReadUnsigned64(const char* a_path, std::uint64_t* a_out) const;     // compared: 0x13e7330

    // guess: finds the value at a_path and hands out its text when it is of the wanted kind; zero means success.
    // The merged FreeFunction_13e6660.h declares the same function with untyped parameters, as read_13e6660.
    int FindText_13e6db0(const char* a_path, TextView_13e67c0* a_out, unsigned a_kind) const;
};
