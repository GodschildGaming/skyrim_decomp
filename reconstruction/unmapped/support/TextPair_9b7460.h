// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextPair_9b7460, TextPair_9b7460::~TextPair_9b7460, CountedText_9b7460, CountedText_9b7460::~CountedText_9b7460, Function630200, a_object, object, unk00, first, second: GUESS(low) STANDIN
// BSFixedString: declared and labelled in the included merged BSFixedString.h
#pragma once

#include "../../bscore/BSFixedString.h"

void Function630200(void* a_object);  // callee at 0x630200, gives a counted object back

// Holds one reference to a counted object.
class CountedText_9b7460
{
public:
    ~CountedText_9b7460() { Function630200(object); }

    void* object;  // 00
};

// A counted object with two names.
class TextPair_9b7460
{
public:
    ~TextPair_9b7460();

    CountedText_9b7460 unk00;   // 00
    BSFixedString      first;   // 08
    BSFixedString      second;  // 10
};
static_assert(sizeof(TextPair_9b7460) == 0x18, "TextPair_9b7460 size");
