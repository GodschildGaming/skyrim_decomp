// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_5_f4.cpp:6
// hkStreamReader, isOk, read: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkStreamReader::Unk01, hkStreamReader::Unk02: GUESS(low) STANDIN; the two slots every counted Havok object has
// a_buffer, a_size: GUESS(low) STANDIN; parameter names
#pragma once

#include "hkBool.h"
#include "hkReferencedObjectInlineView.h"

// Reads bytes from somewhere.
class hkStreamReader : public hkReferencedObjectInlineView
{
public:
    ~hkStreamReader() override {}                  // 00
    virtual void Unk01() const;                    // 01
    virtual void Unk02() const;                    // 02
    virtual hkBool isOk() const;                   // 03
    virtual int read(void* a_buffer, int a_size);  // 04
};
