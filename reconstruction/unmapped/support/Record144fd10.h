// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text member is the included EmptyText13f22f0.h.
// SPDX-License-Identifier: CC0-1.0
// Record144fd10, unk00, text: GUESS(low) STANDIN; the original name is unknown
// EmptyText13f22f0: GUESS(low) STANDIN; declared in the included header
// bnet::impl::StdAllocator: EXE_RTTI; declared in a header that the included one brings in
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "EmptyText13f22f0.h"

// A text with eight bytes in front of it. guess: the room for 55 characters is that of the text in the record that
// the merged Obj144fd40, the next function in the image, copies; that record also has eight bytes in front.
class Record144fd10
{
public:
    // Starts with an empty text; the first member is not set.
    Record144fd10();  // compared: 0x144fd10

    std::uint64_t          unk00;  // 00
    EmptyText13f22f0<0x38> text;   // 08
};
static_assert(offsetof(Record144fd10, text) == 0x08, "Record144fd10::text offset");
static_assert(sizeof(Record144fd10) == 0x60, "Record144fd10 size");
