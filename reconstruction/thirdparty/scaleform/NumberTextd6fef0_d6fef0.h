// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextPartd6fef0, TextPartd6fef0::owner, TextPartd6fef0::isReady, TextSourced6fef0, NumberFormatd6fef0, unk00, unk01, unk04, unk05, unk06, unk06b, unk06c, unk06d, text: GUESS(low) STANDIN; the three bases, seen only through the values they start with
// NumberTextd6fef0, base, unk05b, unk34, unk34b, value, buffer, kDefaultBase, a_owner, a_value: GUESS(low) STANDIN; a number and the room for its digits
// Slot00, Slot01: GUESS(low); placeholders for the virtual functions, which are not declared further
#pragma once

#include <cstddef>
#include <cstdint>

// The first base: the text object that this one is a part of.
class TextPartd6fef0
{
public:
    explicit TextPartd6fef0(void* a_owner) : owner(a_owner), isReady(false) {}

    virtual void Slot00();

    void* owner;    // 08
    bool  isReady;  // 10
};

// An interface without data; the compiler places it before the base that has no virtual functions.
class TextSourced6fef0
{
public:
    virtual void Slot01() = 0;
};

// How a number is written out, and the text once it is written.
struct NumberFormatd6fef0
{
    NumberFormatd6fef0() :
        unk00(1), unk01(1), unk04(' '), unk05(0), unk06(true), unk06b(false), unk06c(false), unk06d(false), text(nullptr)
    {}

    std::uint32_t unk00 : 5;   // 00
    std::uint32_t unk01 : 5;
    std::uint8_t  unk04 : 7;   // 04
    std::uint8_t  unk05;       // 05
    bool          unk06 : 1;   // 06
    bool          unk06b : 1;
    bool          unk06c : 1;
    bool          unk06d : 1;
    char*         text;        // 08
};

// A number that is turned into text from the last digit to the first.
class NumberTextd6fef0 : public TextPartd6fef0, public NumberFormatd6fef0, public TextSourced6fef0
{
public:
    static constexpr std::uint32_t kDefaultBase = 10;

    NumberTextd6fef0(void* a_owner, unsigned long a_value);  // compared: 0xd6fef0
    explicit NumberTextd6fef0(unsigned int a_value);         // compared: 0xd700e0
    explicit NumberTextd6fef0(unsigned long a_value);        // compared: 0xd701e0

    void Slot00() override;
    void Slot01() override;

    std::uint32_t base : 5;    // 30
    bool          unk34 : 1;   // 34
    bool          unk34b : 1;
    std::uint64_t value;       // 38
    char          buffer[29];  // 40
};
static_assert(offsetof(NumberTextd6fef0, buffer) == 0x40, "the digits start at 0x40");
