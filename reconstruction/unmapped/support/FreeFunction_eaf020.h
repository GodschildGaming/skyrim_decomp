// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Path_eaf020, unknown, path, Parts_eaf020, prefix, name, extension, tail, g_empty_eaf020, Split_eaf020, Copy_eaf020, Join_eaf020, Normalize_eaf020, Functioneaf020, output, input: GUESS(low)
#pragma once

struct Path_eaf020 {
    char unknown[0x110];
    char path[260];
};

struct Parts_eaf020 {
    char prefix[259];
    char name[256];
    char extension[256];
    char tail[257];
};

extern "C" {
    extern const char g_empty_eaf020[];
    void Split_eaf020(Parts_eaf020*, const char*);
    __declspec(dllimport) int Copy_eaf020(char*, unsigned long long, const char*);
    void Join_eaf020(Parts_eaf020*, char*, unsigned);
    void Normalize_eaf020(char*);
}

void Functioneaf020(Path_eaf020* output, const char* input);
