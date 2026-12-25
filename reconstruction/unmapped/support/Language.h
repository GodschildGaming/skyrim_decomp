// Source exposure: mixed (the pinned image listing and the names it compares with; the public Fallout 4 sibling decompilation).
// Code origin: the list of languages is adapted from the cited sibling; its numbers and the two extra entries come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1425a0000_c_o2.cpp:545
// Language, Language::ChineseSimplified, Language::ChineseTraditional, Language::English, Language::French, Language::German, Language::Italian, Language::Japanese, Language::Korean, Language::LatinAmericanSpanish, Language::Polish, Language::Portuguese, Language::BrazilianPortuguese, Language::Russian, Language::Spanish, Language::Turkish, Language::Unknown: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Language::BritishEnglish, Language::CanadianFrench: GUESS(medium); after the meaning of the names they are parsed from
// CompareNoCase_128eb20, gLogChannel_20d5040, kUnknownLanguageFormat_1ae71e8, a_lhs, a_rhs: GUESS(low)
// kSimplifiedChineseCode_1ae7148, kTraditionalChineseCode_1ae7164, kEnglishCode_1ae7038, kBritishEnglishCode_1ae7058, kFrenchCode_1ae704c, kCanadianFrenchCode_1ae7080, kGermanCode_1ae7098, kItalianCode_1ae70ac, kJapaneseCode_1ae712c, kKoreanCode_1ae716c, kLatinAmericanSpanishCode_1ae70d4, kPolishCode_1ae7194, kPortugueseCode_1ae70dc, kBrazilianPortugueseCode_1ae7124, kRussianCode_1ae71bc, kSpanishCode_1ae70c0, kTurkishCode_1ae71d0: GUESS(low)
// kSimplifiedChineseName_1ae7150, kTraditionalChineseName_1ae7170, kEnglishName_1ae7050, kBritishEnglishName_1ae7060, kFrenchName_1ae7078, kCanadianFrenchName_1ae7088, kGermanName_1ae70a4, kItalianName_1ae70b8, kJapaneseName_1ae7198, kKoreanName_1ae718c, kLatinAmericanSpanishName_1ae70f8, kPolishName_1ae71b4, kPortugueseName_1ae7118, kBrazilianPortugueseName_1ae7130, kRussianName_1ae71c8, kSpanishName_1ae70e0, kTurkishName_1ae71e0: GUESS(low)
#pragma once

// The languages of the web service.
enum class Language
{
    English = 0,
    BritishEnglish = 1,
    French = 2,
    CanadianFrench = 3,
    German = 4,
    Italian = 5,
    Spanish = 6,
    LatinAmericanSpanish = 7,
    Portuguese = 8,
    BrazilianPortuguese = 9,
    ChineseSimplified = 10,
    ChineseTraditional = 11,
    Japanese = 12,
    Korean = 13,
    Polish = 14,
    Russian = 15,
    Turkish = 16,
    Unknown = 17
};

// The short code of each language.
extern const char kEnglishCode_1ae7038[];  // data at 0x1ae7038
extern const char kBritishEnglishCode_1ae7058[];  // data at 0x1ae7058
extern const char kFrenchCode_1ae704c[];  // data at 0x1ae704c
extern const char kCanadianFrenchCode_1ae7080[];  // data at 0x1ae7080
extern const char kGermanCode_1ae7098[];  // data at 0x1ae7098
extern const char kItalianCode_1ae70ac[];  // data at 0x1ae70ac
extern const char kSpanishCode_1ae70c0[];  // data at 0x1ae70c0
extern const char kLatinAmericanSpanishCode_1ae70d4[];  // data at 0x1ae70d4
extern const char kPortugueseCode_1ae70dc[];  // data at 0x1ae70dc
extern const char kBrazilianPortugueseCode_1ae7124[];  // data at 0x1ae7124
extern const char kSimplifiedChineseCode_1ae7148[];  // data at 0x1ae7148
extern const char kTraditionalChineseCode_1ae7164[];  // data at 0x1ae7164
extern const char kJapaneseCode_1ae712c[];  // data at 0x1ae712c
extern const char kKoreanCode_1ae716c[];  // data at 0x1ae716c
extern const char kPolishCode_1ae7194[];  // data at 0x1ae7194
extern const char kRussianCode_1ae71bc[];  // data at 0x1ae71bc
extern const char kTurkishCode_1ae71d0[];  // data at 0x1ae71d0

// The English name of each language.
extern const char kEnglishName_1ae7050[];  // data at 0x1ae7050
extern const char kBritishEnglishName_1ae7060[];  // data at 0x1ae7060
extern const char kFrenchName_1ae7078[];  // data at 0x1ae7078
extern const char kCanadianFrenchName_1ae7088[];  // data at 0x1ae7088
extern const char kGermanName_1ae70a4[];  // data at 0x1ae70a4
extern const char kItalianName_1ae70b8[];  // data at 0x1ae70b8
extern const char kSpanishName_1ae70e0[];  // data at 0x1ae70e0
extern const char kLatinAmericanSpanishName_1ae70f8[];  // data at 0x1ae70f8
extern const char kPortugueseName_1ae7118[];  // data at 0x1ae7118
extern const char kBrazilianPortugueseName_1ae7130[];  // data at 0x1ae7130
extern const char kSimplifiedChineseName_1ae7150[];  // data at 0x1ae7150
extern const char kTraditionalChineseName_1ae7170[];  // data at 0x1ae7170
extern const char kJapaneseName_1ae7198[];  // data at 0x1ae7198
extern const char kKoreanName_1ae718c[];  // data at 0x1ae718c
extern const char kPolishName_1ae71b4[];  // data at 0x1ae71b4
extern const char kRussianName_1ae71c8[];  // data at 0x1ae71c8
extern const char kTurkishName_1ae71e0[];  // data at 0x1ae71e0

// The text of the warning about an unknown language.
extern const char kUnknownLanguageFormat_1ae71e8[];  // data at 0x1ae71e8

// The log channel that the warning goes to.
extern "C" unsigned int gLogChannel_20d5040;  // data at 0x20d5040

// Compares two strings, ignoring case; zero means that they are equal.
int CompareNoCase_128eb20(const char* a_lhs, const char* a_rhs);  // callee at 0x128eb20
