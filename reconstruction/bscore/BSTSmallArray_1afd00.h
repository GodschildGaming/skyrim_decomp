// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the template is the merged one of the included header
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Handle1afd00, Element1afd00, entry, data, handle, name: GUESS(low)
#pragma once

#include "BSTSmallArray_19aa30.h"

template <class T, std::size_t Count>
class BSTSmallArray;  // the template of the included header

// A counted handle; the merged Handle19adc0 names its release as a plain member.
struct Handle1afd00
{
    ~Handle1afd00();  // callee at 0x19adc0

    void* entry;  // 00
};

struct BSFixedString
{
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};

// guess: a resource handle and its name; two of them fit into the array itself.
struct Element1afd00
{
    Handle1afd00 handle;  // 00
    BSFixedString name;   // 08
};
static_assert(sizeof(Element1afd00) == 0x10, "the step from one element to the next");
static_assert(offsetof(Element1afd00, name) == 0x8, "the part that is destroyed first");
static_assert(sizeof(BSTSmallArray<Element1afd00, 2>) == 0x30, "the count follows 0x20 inline bytes");
