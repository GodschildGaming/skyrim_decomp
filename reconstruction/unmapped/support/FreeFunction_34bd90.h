// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function34bd90, Item_34bd90, Group_34bd90, Report_34bd90, g_format_34bd90, unknown, active, name, count, items, tail: GUESS(low)
#pragma once

#include <cstdint>

struct Item_34bd90 {
    char unknown[12];
    bool active;
    char tail[3];
};

struct Group_34bd90 {
    const char* name;
    char unknown[26];
    std::uint16_t count;
    Item_34bd90* items;
    char tail[32];
};

extern const char g_format_34bd90[];
void Report_34bd90(const char*, ...);

void Function34bd90(void*, Group_34bd90* groups, int count);
