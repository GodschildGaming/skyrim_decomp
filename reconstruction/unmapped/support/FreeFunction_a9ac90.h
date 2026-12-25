// Source exposure: mixed (the pinned image listing; the public function names of zlib).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// crc32_combine, crc32_combine_: GUESS(low); named after the public functions of zlib
// a_first, a_second, a_length: GUESS(low)
#pragma once

extern "C" unsigned long crc32_combine_(unsigned long a_first, unsigned long a_second, long long a_length);  // external: 0xa9acb0

extern "C" unsigned long crc32_combine(unsigned long a_first, unsigned long a_second, long a_length);
