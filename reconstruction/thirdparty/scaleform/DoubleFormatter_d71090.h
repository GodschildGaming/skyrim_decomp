// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_6_gs.cpp:6
// Scaleform, SFsprintf, MsgFormat, FmtResource, Formatter, NumericBase, String, InitStruct, DoubleFormatter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Convert, Converted, SetConverted, pParentFmt, IsConverted, Precision, Width, PrefixChar, SeparatorChar, ShowSign: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BigLetters, BlankPrefix, AlignLeft, SharpSign, ValueStr, PresentationType, FmtDecimal, FmtScientific, FmtSignificant: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Type, Value, Len, Buff: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UnkNN: GUESS(low) STANDIN; NN is the number of the virtual slot
// a_dest, a_destSize, a_format: GUESS(low) STANDIN; parameter names
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
std::size_t SFsprintf(char* a_dest, std::size_t a_destSize, const char* a_format, ...);  // callee at 0xd0aef0

class MsgFormat;

class FmtResource
{
public:
    virtual ~FmtResource();  // 00
};

// Turns one argument of a message into text, once.
class Formatter : public FmtResource
{
public:
    virtual void Unk01();        // 01
    virtual void Unk02();        // 02
    virtual void Convert() = 0;  // 03

    bool Converted() const { return IsConverted; }
    void SetConverted() { IsConverted = true; }

    MsgFormat* pParentFmt;   // 08
    bool       IsConverted;  // 10
};

// How a number is to look.
class NumericBase
{
public:
    unsigned int Precision : 5;
    unsigned int Width : 5;
    char         PrefixChar : 7;
    char         SeparatorChar : 7;
    bool         ShowSign : 1;
    bool         BigLetters : 1;
    bool         BlankPrefix : 1;
    bool         AlignLeft : 1;
    bool         SharpSign : 1;
    char*        ValueStr;  // 08
};

class String
{
public:
    // Fills a new text.
    struct InitStruct
    {
        virtual ~InitStruct();  // 00
    };
};

class DoubleFormatter : public Formatter, public NumericBase, public String::InitStruct
{
public:
    enum PresentationType
    {
        FmtDecimal = 0,
        FmtScientific = 1,
        FmtSignificant = 2
    };

    void Convert() override;  // 03

    PresentationType Type;       // 30
    const double     Value;      // 38
    std::size_t      Len;        // 40
    char             Buff[348];  // 48
};
static_assert(sizeof(DoubleFormatter) == 0x1A8, "DoubleFormatter size");
}
