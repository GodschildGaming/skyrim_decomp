// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the public function names of zlib).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// adler32_combine_: CRASHLOGGER_PDB(59818@2026.10.24)
// adler32_combine: GUESS(low); the public function of zlib that only calls that one
// a_first, a_second, a_length: GUESS(low)
#pragma once

extern "C" unsigned long adler32_combine_(unsigned long a_first, unsigned long a_second, long long a_length);  // external: 0xa9abb0

extern "C" unsigned long adler32_combine(unsigned long a_first, unsigned long a_second, long a_length);
