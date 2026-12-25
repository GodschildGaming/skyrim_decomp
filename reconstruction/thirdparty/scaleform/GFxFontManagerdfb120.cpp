// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-gs-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422e0000_0_f5.cpp:6
// 0xdfb120 GFxFontManagerdfb120::CreateFontHandle
// CI hash: 0xdfb120 ?CreateFontHandle@GFxFontManagerdfb120@@QEAAPEAVFontHandle@@PEBDI_NPEAUFontSearchPathInfodfb120@@@Z
// Adapted bodies: CreateFontHandle follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "GFxFontManagerdfb120.h"

// Finds a font by name. The name may be a list separated by commas; then the first name that has a font is used.
// NOTE: original quirk: a list entry that is too long for the buffer is not stepped over, so the loop does not end.
FontHandle* GFxFontManagerdfb120::CreateFontHandle(const char* a_fontName, unsigned int a_matchFontFlags,
    bool a_allowListOfFonts, FontSearchPathInfodfb120* a_searchInfo)
{
    if (!a_allowListOfFonts) {
        return CreateFontHandleFromName(a_fontName, a_matchFontFlags, a_searchInfo);
    }
    FontHandle* handle = nullptr;
    const char* rest = a_fontName;
    const char* comma;
    do {
        char buffer[kNameBufferSize];
        const char* name;
        comma = strchr(rest, ',');
        if (comma) {
            const std::size_t length = comma - rest;
            if (length > kNameBufferSize - 1) {
                continue;
            }
            strncpy_s(buffer, kNameBufferSize - 1, rest, length);
            buffer[length] = 0;
            name = buffer;
            rest = comma + 1;
        } else {
            name = rest;
        }
        handle = CreateFontHandleFromName(name, a_matchFontFlags, a_searchInfo);
    } while (!handle && comma);
    return handle;
}
