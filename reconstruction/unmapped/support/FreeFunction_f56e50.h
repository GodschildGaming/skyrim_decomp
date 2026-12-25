// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf56e50, Slot_f56e50, Text_f56e50, Table_f56e50, item, unknown, first, second, slots, texts, format_f56e50, separator_f56e50, write_f56e50, copy_f56e50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <cstring>

struct Slot_f56e50 {
    void* item;
    char unknown[24];
};

struct Text_f56e50 {
    const char* first;
    const char* second;
    char unknown[24];
};

struct Table_f56e50 {
    char unknown[32];
    Slot_f56e50* slots;
    Text_f56e50* texts;
};

extern "C" {
    extern const char format_f56e50[];
    extern const char separator_f56e50[];
    void write_f56e50(char*, std::size_t, const char*, ...);
    __declspec(dllimport) void copy_f56e50(char*, std::size_t, const char*);
}

void Functionf56e50(const Table_f56e50* table, unsigned index, char* output);
