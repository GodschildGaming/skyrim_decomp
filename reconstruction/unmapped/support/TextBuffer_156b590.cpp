// Source exposure: mixed (the pinned image listing; the sibling-labelled headers bscore/Unlockeaca30.h and gamebryo/nimain/NiStringBuffer156b540_156b540.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x156b590 TextBuffer_156b590::TextBuffer_156b590
// CI hash: 0x156b590 ??0TextBuffer_156b590@@QEAA@H@Z
// 0x156b700 TextBuffer_156b590::~TextBuffer_156b590
// CI hash: 0x156b700 ??1TextBuffer_156b590@@QEAA@XZ
// Adapted bodies: TextBuffer_156b590::TextBuffer_156b590 follows the merged gamebryo/nimain/NiStringBuffer156b540_156b540.cpp.
#include "TextBuffer_156b590.h"

#include <cstring>

// Allocates an empty text; a negative size counts as zero.
TextBuffer_156b590::TextBuffer_156b590(int a_size)
{
    if (a_size < 0) {
        a_size = 0;
    }
    text = AllocateStringBuffer(a_size);
    // NOTE: original quirk: the terminator is written before the pointer is tested.
    text[0] = 0;
    if (text) {
        GetHeader()->length = std::strlen(text);
    }
}

// Drops one reference and frees the text with the last one.
TextBuffer_156b590::~TextBuffer_156b590()
{
    if (text) {
        TextHeader_156b590* header = GetHeader();
        // Owners on other threads can release the same text.
        _InterlockedDecrement64(&header->references);
        // NOTE: original quirk: the count is read again instead of using the result of the decrement.
        if (header->references == 0) {
            ReleaseText();
        }
        text = nullptr;
    }
}
