// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1476c50, Time1476c50, fields, localTime1476c50, format1476c50, g_long1476c50, g_short1476c50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Time1476c50 {
    int fields[9];
};

extern const char g_long1476c50[];
extern const char g_short1476c50[];
extern int (*localTime1476c50)(Time1476c50*, const std::int64_t*);
extern std::size_t (*format1476c50)(char*, std::size_t, const char*, const Time1476c50*);

std::size_t Function1476c50(std::int64_t seconds, char* buffer, std::size_t capacity, bool extended);
