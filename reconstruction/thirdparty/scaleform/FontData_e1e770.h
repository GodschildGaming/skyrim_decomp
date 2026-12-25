// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_f_o2.cpp:6
// FontData, ReadFontInfo, ReadCodeTable, Name, Flags, TagType, Tag_DefineFontInfo, Tag_DefineFontInfo2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FF_Italic, FF_Bold, FF_CodePage_Mask, FF_CodePage_Unicode, FF_CodePage_Ansi, FF_CodePage_ShiftJis, FF_WideCodes, FontFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsItalic, IsBold, GetCodePage, SetItalic, SetBold, SetCodePage, SetWideCodes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Streame1e770, Streame1e770::pHeap, kInfoShiftJis, kInfoAnsi, kInfoItalic, kInfoBold, kInfoWideCodes: GUESS(low) STANDIN
// g_text1a3e398, g_text1a3e3b0, g_text1a3e3d0, g_text18c5708, g_text1a3e250, g_text1a3e258, g_text1a3e264, g_text1a3e3e0, g_text1a3e2b0: GUESS(low) STANDIN
// unk08, unk2A, unk40, unk54: GUESS(low) STANDIN
// a_stream, a_tagType, a_heap, a_format, a_italic, a_bold, a_codePage, a_wide: GUESS(low) STANDIN; parameter names
// Adapted bodies: the flag accessors of FontData and the byte reader of Streame1e770 follow the cited source (CC0-1.0).
// Streame1e770::Align, Streame1e770::EnsureBufferSize1, Streame1e770::ReadU8, Streame1e770::ReadStringWithLength, Streame1e770::IsVerboseParse, Streame1e770::LogParse, Streame1e770::PopulateBuffer1, Streame1e770::UnusedBits, Streame1e770::Pos, Streame1e770::DataSize, Streame1e770::pBuffer: GUESS(low) STANDIN; named as in the sibling
#pragma once

#include <cstddef>
#include <cstdint>

#include "ScaleformHeape43af0_e43af0.h"

extern const char g_text1a3e398[];  // data at 0x1a3e398
extern const char g_text1a3e3b0[];  // data at 0x1a3e3b0
extern const char g_text1a3e3d0[];  // data at 0x1a3e3d0
extern const char g_text18c5708[];  // data at 0x18c5708
extern const char g_text1a3e250[];  // data at 0x1a3e250
extern const char g_text1a3e258[];  // data at 0x1a3e258
extern const char g_text1a3e264[];  // data at 0x1a3e264
extern const char g_text1a3e3e0[];  // data at 0x1a3e3e0
extern const char g_text1a3e2b0[];  // data at 0x1a3e2b0

// The kinds of tags that carry the information of a font.
enum TagType
{
    Tag_DefineFontInfo = 13,
    Tag_DefineFontInfo2 = 0x3E
};

// A buffered reader of a movie file; partial view.
class Streame1e770
{
public:
    virtual ~Streame1e770();  // 00

    // Drops the rest of a byte that was read in part.
    void Align() { UnusedBits = 0; }

    // Makes sure that one byte can be read.
    bool EnsureBufferSize1()
    {
        Align();
        if (static_cast<int>(DataSize) - static_cast<int>(Pos) < 1)
        {
            return PopulateBuffer1();
        }
        return true;
    }

    // Reads one byte.
    std::uint8_t ReadU8()
    {
        EnsureBufferSize1();
        return pBuffer[Pos++];
    }

    char* ReadStringWithLength(ScaleformHeape43af0* a_heap);  // callee at 0xd79730
    bool  IsVerboseParse() const;                     // callee at 0xd782a0
    void  LogParse(const char* a_format, ...) const;  // callee at 0xd634c0
    bool  PopulateBuffer1();                          // callee at 0xd78530

    std::uint8_t  unk08[0x21];  // 08
    std::uint8_t  UnusedBits;   // 29
    std::uint8_t  unk2A[0xE];   // 2A
    ScaleformHeape43af0* pHeap;  // 38
    std::uint8_t  unk40[0xC];   // 40
    std::uint32_t Pos;          // 4C
    std::uint32_t DataSize;     // 50
    std::uint8_t  unk54[0xC];   // 54
    std::uint8_t* pBuffer;      // 60
};
static_assert(offsetof(Streame1e770, UnusedBits) == 0x29, "Streame1e770::UnusedBits offset");
static_assert(offsetof(Streame1e770, pBuffer) == 0x60, "Streame1e770::pBuffer offset");

// A font read from a movie file; partial view.
class FontData
{
public:
    enum FontFlags
    {
        FF_Italic = 0x1,
        FF_Bold = 0x2,
        FF_CodePage_Unicode = 0,
        FF_CodePage_Ansi = 0x100,
        FF_CodePage_ShiftJis = 0x200,
        FF_CodePage_Mask = 0x300,
        FF_WideCodes = 0x4000
    };

    // The bits of the flag byte in the file.
    static constexpr std::uint8_t kInfoWideCodes = 0x01;
    static constexpr std::uint8_t kInfoBold = 0x02;
    static constexpr std::uint8_t kInfoItalic = 0x04;
    static constexpr std::uint8_t kInfoAnsi = 0x08;
    static constexpr std::uint8_t kInfoShiftJis = 0x10;

    virtual ~FontData();  // 00

    // Reads the name, the style and the code page of the font, then its code table.
    void ReadFontInfo(Streame1e770* a_stream, TagType a_tagType);

    // Tells whether the font is slanted.
    bool IsItalic() const { return (Flags & FF_Italic) != 0; }

    // Tells whether the font is bold.
    bool IsBold() const { return (Flags & FF_Bold) != 0; }

    // Returns the code page of the font.
    FontFlags GetCodePage() const { return static_cast<FontFlags>(Flags & FF_CodePage_Mask); }

    // Marks the font as slanted or upright.
    void SetItalic(bool a_italic)
    {
        if (a_italic)
        {
            Flags |= FF_Italic;
        }
        else
        {
            Flags &= ~FF_Italic;
        }
    }

    // Marks the font as bold or regular.
    void SetBold(bool a_bold)
    {
        if (a_bold)
        {
            Flags |= FF_Bold;
        }
        else
        {
            Flags &= ~FF_Bold;
        }
    }

    // Stores the code page.
    void SetCodePage(FontFlags a_codePage) { Flags = (Flags & ~FF_CodePage_Mask) | (a_codePage & FF_CodePage_Mask); }

    // Marks the codes of the font as two bytes wide or one.
    void SetWideCodes(bool a_wide)
    {
        if (a_wide)
        {
            Flags |= FF_WideCodes;
        }
        else
        {
            Flags &= ~FF_WideCodes;
        }
    }

    std::uint8_t  unk08[0x14];  // 08
    std::uint32_t Flags;        // 1C
    char*         Name;         // 20

private:
    void ReadCodeTable(Streame1e770* a_stream);  // callee at 0xe1d800
};
static_assert(offsetof(FontData, Flags) == 0x1C, "FontData::Flags offset");
static_assert(offsetof(FontData, Name) == 0x20, "FontData::Name offset");
