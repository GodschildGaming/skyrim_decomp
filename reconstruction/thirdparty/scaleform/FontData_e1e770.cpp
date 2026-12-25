// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_f_o2.cpp:6
// 0xe1e770 FontData::ReadFontInfo
// CI hash: 0xe1e770 ?ReadFontInfo@FontData@@QEAAXPEAVStreame1e770@@W4TagType@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FontData_e1e770.h"

// Only the second version of the tag carries a language code, and it is only logged.
void FontData::ReadFontInfo(Streame1e770* a_stream, TagType a_tagType)
{
    if (Name)
    {
        g_scaleformHeap3275ae0->Free(Name);
        Name = nullptr;
    }
    Name = a_stream->ReadStringWithLength(a_stream->pHeap);

    std::uint8_t infoFlags = a_stream->ReadU8();
    std::uint8_t language = 0;
    if (a_tagType == Tag_DefineFontInfo2)
    {
        language = a_stream->ReadU8();
    }

    if (infoFlags & kInfoShiftJis)
    {
        SetCodePage(FF_CodePage_ShiftJis);
    }
    else if (infoFlags & kInfoAnsi)
    {
        SetCodePage(FF_CodePage_Ansi);
    }
    else
    {
        SetCodePage(FF_CodePage_Unicode);
    }
    SetItalic((infoFlags & kInfoItalic) != 0);
    SetBold((infoFlags & kInfoBold) != 0);
    SetWideCodes((infoFlags & kInfoWideCodes) != 0);

    if (a_stream->IsVerboseParse())
    {
        if (a_tagType == Tag_DefineFontInfo)
        {
            a_stream->LogParse(g_text1a3e398);
        }
        else
        {
            a_stream->LogParse(g_text1a3e3b0);
        }
        a_stream->LogParse(g_text1a3e3d0, Name ? Name : g_text18c5708);

        const char* codePageName = g_text1a3e250;
        if (GetCodePage() == FF_CodePage_ShiftJis)
        {
            codePageName = g_text1a3e258;
        }
        else if (GetCodePage() == FF_CodePage_Ansi)
        {
            codePageName = g_text1a3e264;
        }
        a_stream->LogParse(g_text1a3e3e0, codePageName, IsItalic(), IsBold());
        if (a_tagType == Tag_DefineFontInfo2)
        {
            a_stream->LogParse(g_text1a3e2b0, language);
        }
    }

    ReadCodeTable(a_stream);
}
