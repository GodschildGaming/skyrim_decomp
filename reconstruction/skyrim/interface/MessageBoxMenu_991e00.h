// Source exposure: mixed (community declarations; sibling source f3_decomp, only named by the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// MessageBoxMenu::PlayMenuSound: GUESS(low); the name the merged header skyrim/interface/Console_909ad0.h declares 0x991e00 under; several menus register the same function
// MessageBoxMenu, FxDelegateArgs, GFxValue, GFxValue::GetString, GFxValue::ValueUnion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FxDelegateArgs::args, FxDelegateArgs::argCount, FxDelegateArgs::unk00, GFxValue::unk00, GFxValue::type, GFxValue::value, GFxValue::kManagedBit, ValueUnion::text, ValueUnion::managedText, a_params, TestBit, a_flags, a_bit: GUESS(low)
// Helper9920a0, a_tag: GUESS(low); the name the merged header unmapped/support/FreeFunction_926900.h uses
#pragma once

#include <cstddef>
#include <cstdint>

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class GFxValue
{
public:
    // The movie owns the value when this bit of the type is set.
    static constexpr std::uint32_t kManagedBit = 6;

    // The text; a managed text is reached through one more pointer.
    const char* GetString() const { return TestBit(type, kManagedBit) ? *value.managedText : value.text; }

    union ValueUnion
    {
        const char*  text;
        const char** managedText;
    };

    void*         unk00;  // 00
    std::uint32_t type;   // 08
    ValueUnion    value;  // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class FxDelegateArgs
{
public:
    std::uint8_t    unk00[0x28];  // 00
    const GFxValue* args;         // 28
    std::uint32_t   argCount;     // 30
};
static_assert(offsetof(FxDelegateArgs, args) == 0x28, "FxDelegateArgs::args offset");
static_assert(offsetof(FxDelegateArgs, argCount) == 0x30, "FxDelegateArgs::argCount offset");

void Helper9920a0(const char* a_tag);  // callee at 0x9920a0

class MessageBoxMenu
{
public:
    static void PlayMenuSound(const FxDelegateArgs& a_params);  // compared: 0x991e00
};
