// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OwnedArray12bd940, Element12bd940, DeleteAll, unk00, elements: GUESS(low) STANDIN; the classes are not identified
// BSTArray, Clear: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

// Something that is deleted through its virtual destructor.
class Element12bd940
{
public:
    virtual ~Element12bd940();  // 00
};

// An owner of a list of objects.
class OwnedArray12bd940
{
public:
    // Deletes the objects and empties the list.
    void DeleteAll();  // compared: 0x12bd940

    std::uint64_t             unk00;     // 00
    BSTArray<Element12bd940*> elements;  // 08
};
static_assert(offsetof(OwnedArray12bd940, elements) == 0x08, "OwnedArray12bd940::elements offset");
