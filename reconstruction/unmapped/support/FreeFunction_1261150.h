// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1261150, Settings_1261150, String_1261150, List_1261150, first, second, limit, flags, reserved, title, description, items, data, count, capacity, Assign_1261150, Release_1261150, Clear_1261150, g_empty_1261150: GUESS(low)
#pragma once

#include <cstdint>

struct String_1261150 {
    std::uint64_t data[2];
};

struct List_1261150 {
    String_1261150* data;
    std::uint64_t capacity;
    unsigned count;
};

struct Settings_1261150 {
    std::uint64_t first;
    std::uint64_t second;
    std::int64_t limit;
    int flags;
    unsigned reserved[3];
    String_1261150 title;
    String_1261150 description;
    List_1261150 items;
};

extern const char g_empty_1261150[];
void Assign_1261150(String_1261150* string, const char* text, unsigned length);
void Release_1261150(String_1261150* string);
void Clear_1261150(List_1261150* list);

void Function1261150(Settings_1261150* settings);
