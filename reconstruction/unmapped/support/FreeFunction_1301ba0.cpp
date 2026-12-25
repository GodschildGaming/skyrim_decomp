// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: the comparisons are adapted from the cited sibling body; the order, the numbers and the warning come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1425a0000_c_o2.cpp:565
// 0x1301ba0 ParseLanguage_1301ba0
// CI hash: 0x1301ba0 ?ParseLanguage_1301ba0@@YA?AW4Language@@PEBD@Z
// Adapted bodies: ParseLanguage_1301ba0 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1301ba0.h"

#include <cstdint>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"

// Compares the text with the code and the English name of every language, ignoring case; unknown text is reported in the log.
Language ParseLanguage_1301ba0(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, kSimplifiedChineseCode_1ae7148) == 0 || CompareNoCase_128eb20(a_name, kSimplifiedChineseName_1ae7150) == 0)
    {
        return Language::ChineseSimplified;
    }
    if (CompareNoCase_128eb20(a_name, kTraditionalChineseCode_1ae7164) == 0 || CompareNoCase_128eb20(a_name, kTraditionalChineseName_1ae7170) == 0)
    {
        return Language::ChineseTraditional;
    }
    if (CompareNoCase_128eb20(a_name, kEnglishCode_1ae7038) == 0 || CompareNoCase_128eb20(a_name, kEnglishName_1ae7050) == 0)
    {
        return Language::English;
    }
    if (CompareNoCase_128eb20(a_name, kBritishEnglishCode_1ae7058) == 0 || CompareNoCase_128eb20(a_name, kBritishEnglishName_1ae7060) == 0)
    {
        return Language::BritishEnglish;
    }
    if (CompareNoCase_128eb20(a_name, kFrenchCode_1ae704c) == 0 || CompareNoCase_128eb20(a_name, kFrenchName_1ae7078) == 0)
    {
        return Language::French;
    }
    if (CompareNoCase_128eb20(a_name, kCanadianFrenchCode_1ae7080) == 0 || CompareNoCase_128eb20(a_name, kCanadianFrenchName_1ae7088) == 0)
    {
        return Language::CanadianFrench;
    }
    if (CompareNoCase_128eb20(a_name, kGermanCode_1ae7098) == 0 || CompareNoCase_128eb20(a_name, kGermanName_1ae70a4) == 0)
    {
        return Language::German;
    }
    if (CompareNoCase_128eb20(a_name, kItalianCode_1ae70ac) == 0 || CompareNoCase_128eb20(a_name, kItalianName_1ae70b8) == 0)
    {
        return Language::Italian;
    }
    if (CompareNoCase_128eb20(a_name, kJapaneseCode_1ae712c) == 0 || CompareNoCase_128eb20(a_name, kJapaneseName_1ae7198) == 0)
    {
        return Language::Japanese;
    }
    if (CompareNoCase_128eb20(a_name, kKoreanCode_1ae716c) == 0 || CompareNoCase_128eb20(a_name, kKoreanName_1ae718c) == 0)
    {
        return Language::Korean;
    }
    if (CompareNoCase_128eb20(a_name, kLatinAmericanSpanishCode_1ae70d4) == 0 || CompareNoCase_128eb20(a_name, kLatinAmericanSpanishName_1ae70f8) == 0)
    {
        return Language::LatinAmericanSpanish;
    }
    if (CompareNoCase_128eb20(a_name, kPolishCode_1ae7194) == 0 || CompareNoCase_128eb20(a_name, kPolishName_1ae71b4) == 0)
    {
        return Language::Polish;
    }
    if (CompareNoCase_128eb20(a_name, kPortugueseCode_1ae70dc) == 0 || CompareNoCase_128eb20(a_name, kPortugueseName_1ae7118) == 0)
    {
        return Language::Portuguese;
    }
    if (CompareNoCase_128eb20(a_name, kBrazilianPortugueseCode_1ae7124) == 0 || CompareNoCase_128eb20(a_name, kBrazilianPortugueseName_1ae7130) == 0)
    {
        return Language::BrazilianPortuguese;
    }
    if (CompareNoCase_128eb20(a_name, kRussianCode_1ae71bc) == 0 || CompareNoCase_128eb20(a_name, kRussianName_1ae71c8) == 0)
    {
        return Language::Russian;
    }
    if (CompareNoCase_128eb20(a_name, kSpanishCode_1ae70c0) == 0 || CompareNoCase_128eb20(a_name, kSpanishName_1ae70e0) == 0)
    {
        return Language::Spanish;
    }
    if (CompareNoCase_128eb20(a_name, kTurkishCode_1ae71d0) == 0 || CompareNoCase_128eb20(a_name, kTurkishName_1ae71e0) == 0)
    {
        return Language::Turkish;
    }

    // Log a warning with the unknown text, unless the channel filters it out.
    constexpr int kWarning = 3;
    if (!Function128c360(gLogChannel_20d5040, kWarning))
    {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kWarning)
        {
            Obj12d7c70::Function12d7c70(kWarning, kUnknownLanguageFormat_1ae71e8, a_name);
        }
        if (Function128c1a0(kWarning, gLogChannel_20d5040))
        {
            Obj12d7cb0::Function12d7cb0(kWarning, kUnknownLanguageFormat_1ae71e8, a_name);
        }
    }
    return Language::Unknown;
}
