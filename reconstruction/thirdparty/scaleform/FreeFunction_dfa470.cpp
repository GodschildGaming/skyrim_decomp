// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422d0000_f_o2.cpp:319
// 0xdfa470 AddFontSearchLinedfa470
// CI hash: 0xdfa470 ?AddFontSearchLinedfa470@@YAXPEAUFontSearchPathInfodfb120@@PEBD11I1@Z
// Adapted bodies: the order of the calls follows the cited body of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_dfa470.h"

// Builds one line from the font's name, a name for its flags and the result of the step, and adds it to the notes.
void AddFontSearchLinedfa470(FontSearchPathInfodfb120* a_info, const char* a_before, const char* a_fontName,
    const char* a_after, unsigned int a_fontFlags, const char* a_result)
{
    if (a_info) {
        TextBufferdfa470 line(g_globalHeap3275ae0);
        line.AppendText(a_before);
        line.AppendText(a_fontName);
        line.AppendText(a_after);
        line.AppendText(static_cast<const char*>(Functiondfc270(a_fontFlags)));
        line.AppendText(a_result);
        AddSearchLinedfa560(a_info, line.GetText());
    }
}
