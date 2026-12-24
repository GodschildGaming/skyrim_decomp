// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Function137170, Range_137170, begin, end, limit: GUESS(low)
#pragma once

#include <cstdint>

struct Range_137170 {
     void* begin;
     void* end;
     void* limit;
 };

Range_137170* Function137170(Range_137170* dest, Range_137170* source);
