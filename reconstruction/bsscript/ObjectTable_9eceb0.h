// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectTable_9eceb0, ObjectTable_9eceb0::~ObjectTable_9eceb0, TextMap_9eceb0, TextMap_9eceb0::~TextMap_9eceb0, unk00, unk08, object, texts: GUESS(low) STANDIN
// DeletingLeaf9f0840: declared and labelled in the included merged DeletingLeaf9f0840.h
// BSTSmartPointer, CountedObject: declared and labelled in the included merged BSTSmartPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTSmartPointer.h"
#include "../unmapped/leaves/DeletingLeaf9f0840.h"

// A table of texts; its content is not known.
class TextMap_9eceb0
{
public:
    ~TextMap_9eceb0();  // callee at 0x9ed3e0

    std::uint64_t unk00;  // 00
};

// Holds a shared object and a table of texts.
class ObjectTable_9eceb0
{
public:
    ~ObjectTable_9eceb0();

    DeletingLeaf9f0840             unk00;   // 00
    std::uint64_t                  unk08;   // 08
    BSTSmartPointer<CountedObject> object;  // 10
    TextMap_9eceb0                 texts;   // 18
};
static_assert(offsetof(ObjectTable_9eceb0, object) == 0x10, "ObjectTable_9eceb0::object offset");
static_assert(offsetof(ObjectTable_9eceb0, texts) == 0x18, "ObjectTable_9eceb0::texts offset");
