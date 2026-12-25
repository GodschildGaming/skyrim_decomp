// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: the comparisons are adapted from the cited sibling body; the order, the numbers and the warning come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1425a0000_c_o2.cpp:449
// 0x1301960 ParseLanguageCode_1301960
// CI hash: 0x1301960 ?ParseLanguageCode_1301960@@YA?AW4Language@@PEBD@Z
// Adapted bodies: ParseLanguageCode_1301960 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1301960.h"

#include <cstdint>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"

// Compares the text with the language codes, ignoring case; unknown text is reported in the log.
// The codes of British English and Canadian French are not among them.
Language ParseLanguageCode_1301960(const char* a_code)
{
    if (CompareNoCase_128eb20(a_code, kSimplifiedChineseCode_1ae7148) == 0)
    {
        return Language::ChineseSimplified;
    }
    if (CompareNoCase_128eb20(a_code, kTraditionalChineseCode_1ae7164) == 0)
    {
        return Language::ChineseTraditional;
    }
    if (CompareNoCase_128eb20(a_code, kEnglishCode_1ae7038) == 0)
    {
        return Language::English;
    }
    if (CompareNoCase_128eb20(a_code, kFrenchCode_1ae704c) == 0)
    {
        return Language::French;
    }
    if (CompareNoCase_128eb20(a_code, kGermanCode_1ae7098) == 0)
    {
        return Language::German;
    }
    if (CompareNoCase_128eb20(a_code, kItalianCode_1ae70ac) == 0)
    {
        return Language::Italian;
    }
    if (CompareNoCase_128eb20(a_code, kJapaneseCode_1ae712c) == 0)
    {
        return Language::Japanese;
    }
    if (CompareNoCase_128eb20(a_code, kKoreanCode_1ae716c) == 0)
    {
        return Language::Korean;
    }
    if (CompareNoCase_128eb20(a_code, kLatinAmericanSpanishCode_1ae70d4) == 0)
    {
        return Language::LatinAmericanSpanish;
    }
    if (CompareNoCase_128eb20(a_code, kPolishCode_1ae7194) == 0)
    {
        return Language::Polish;
    }
    if (CompareNoCase_128eb20(a_code, kPortugueseCode_1ae70dc) == 0)
    {
        return Language::Portuguese;
    }
    if (CompareNoCase_128eb20(a_code, kBrazilianPortugueseCode_1ae7124) == 0)
    {
        return Language::BrazilianPortuguese;
    }
    if (CompareNoCase_128eb20(a_code, kRussianCode_1ae71bc) == 0)
    {
        return Language::Russian;
    }
    if (CompareNoCase_128eb20(a_code, kSpanishCode_1ae70c0) == 0)
    {
        return Language::Spanish;
    }
    if (CompareNoCase_128eb20(a_code, kTurkishCode_1ae71d0) == 0)
    {
        return Language::Turkish;
    }

    // Log a warning with the unknown text, unless the channel filters it out.
    constexpr int kWarning = 3;
    if (!Function128c360(gLogChannel_20d5040, kWarning))
    {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kWarning)
        {
            Obj12d7c70::Function12d7c70(kWarning, kUnknownLanguageFormat_1ae71e8, a_code);
        }
        if (Function128c1a0(kWarning, gLogChannel_20d5040))
        {
            Obj12d7cb0::Function12d7cb0(kWarning, kUnknownLanguageFormat_1ae71e8, a_code);
        }
    }
    return Language::Unknown;
}
