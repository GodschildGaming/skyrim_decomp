// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422d0000_f_o2.cpp:319
// Functiondfc270: declared in unmapped/support/FreeFunction_dfc270.h
// g_globalHeap3275ae0: GUESS(low); named as in bscore/MemoryContextImpl_d7d810.h
// g_emptyText1b58020: GUESS(low); named as in bsscript/Script_342c80.h
// AddFontSearchLinedfa470, AddSearchLinedfa560, FontSearchPathInfodfb120, GMemoryHeap, TextBufferdfa470, AppendText, GetText, chars, unk08, a_heap, a_info, a_before, a_fontName, a_after, a_fontFlags, a_result: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_dfc270.h"

class GMemoryHeap;
struct FontSearchPathInfodfb120;

extern GMemoryHeap* g_globalHeap3275ae0;   // data at 0x3275ae0
extern const char   g_emptyText1b58020[];  // data at 0x1b58020

// A text that grows on a heap.
class TextBufferdfa470
{
public:
    explicit TextBufferdfa470(GMemoryHeap* a_heap);  // callee at 0xcfcaa0
    ~TextBufferdfa470();                             // callee at 0xcfd1d0

    // Appends a_length characters; -1 takes everything up to the end mark.
    void AppendText(const char* a_text, std::size_t a_length = static_cast<std::size_t>(-1));  // callee at 0xcfdf30

    // Never a null pointer.
    const char* GetText() const { return chars ? chars : g_emptyText1b58020; }

    char*         chars;     // 00
    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(TextBufferdfa470) == 0x30, "TextBufferdfa470 size");

void AddSearchLinedfa560(FontSearchPathInfodfb120* a_info, const char* a_text);  // callee at 0xdfa560

// Notes one step of a font search, when somebody asked for the notes.
void AddFontSearchLinedfa470(FontSearchPathInfodfb120* a_info, const char* a_before, const char* a_fontName,
    const char* a_after, unsigned int a_fontFlags, const char* a_result);
