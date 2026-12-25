// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422e0000_0_f5.cpp:6
// GFxFontManagerdfb120, CreateFontHandle, CreateFontHandleFromName, FontSearchPathInfodfb120, kNameBufferSize: GUESS(low) STANDIN
// strchr, strncpy_s: C runtime functions, declared here instead of including their header
// FontHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>

extern "C" const char* strchr(const char* a_text, int a_char);  // callee at 0x15a97e0
extern "C" int strncpy_s(char* a_dest, std::size_t a_destSize, const char* a_source, std::size_t a_count);  // callee at 0x15a9882

class FontHandle;
struct FontSearchPathInfodfb120;

// Finds the fonts of a movie by name.
class GFxFontManagerdfb120
{
public:
    // Room for one name of a list, with its end mark.
    static constexpr std::size_t kNameBufferSize = 128;

    FontHandle* CreateFontHandle(const char* a_fontName, unsigned int a_matchFontFlags, bool a_allowListOfFonts,
        FontSearchPathInfodfb120* a_searchInfo);

    FontHandle* CreateFontHandleFromName(const char* a_fontName, unsigned int a_matchFontFlags,
        FontSearchPathInfodfb120* a_searchInfo);  // callee at 0xdfb230
};
