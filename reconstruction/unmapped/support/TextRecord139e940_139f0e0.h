// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the record and its text come from the included headers
// SPDX-License-Identifier: CC0-1.0
// TextRecordAllocator139f0e0: GUESS(low)
// TextRecord139e940: defined and labelled in the included header
#pragma once

#include <memory>

#include "TextRecord139e940.h"

// Builds the records that the function at 0x139f050 moves from one row to another, one call for each.
// guess: the image uses the library's own allocator here, which the merged StdAllocator.h derives from this one.
using TextRecordAllocator139f0e0 = std::allocator<TextRecord139e940>;
