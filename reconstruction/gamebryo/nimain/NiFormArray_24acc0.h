// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: the inline functions follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_f_f4.cpp:305
// NiFormArray, GetAt, ClearAt, data, capacity, size, count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetIndexForForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in src/f4staging/f4blk_1405a0000_9_o2.cpp
// Compact: CRASHLOGGER_PDB(59818@2026.10.24)
// InsertAt, step, a_index, a_form, kNoFormIndex: GUESS(low) STANDIN
// TESForm: declared in skyrim_shared/forms/TESForm.h
#pragma once
#include <cstdint>

class TESForm;

// What a search for a form returns when the array does not hold it.
constexpr std::uint32_t kNoFormIndex = 0xFFFFFFFF;

// An array of forms that may have empty places: size is one past the last used place, count leaves out the empty ones.
class NiFormArray
{
public:
    virtual ~NiFormArray();  // 00

    void Compact();                                             // callee at 0x24af00, closes the gaps
    std::uint32_t GetIndexForForm(const TESForm* a_form) const;  // callee at 0x24aea0
    void InsertAt(std::uint32_t a_index, TESForm* a_form);      // callee at 0x24acc0, moves the later forms up

    TESForm* GetAt(std::uint32_t a_index) const { return data[a_index]; }

    // Leaves an empty place at the index.
    void ClearAt(std::uint32_t a_index)
    {
        if (a_index >= size)
        {
            size = a_index + 1;
        }
        else if (data[a_index])
        {
            --count;
        }
        data[a_index] = nullptr;
    }

    TESForm**     data;      // 08
    std::uint32_t capacity;  // 10
    std::uint32_t size;      // 14
    std::uint32_t count;     // 18
    std::uint32_t step;      // 1C
};
static_assert(sizeof(NiFormArray) == 0x20, "NiFormArray size");
