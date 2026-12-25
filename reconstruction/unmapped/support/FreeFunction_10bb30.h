// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10bb30, Info_10bb30, fields, Record_10bb30, unknown, first, second, name, flags, info, Read_10bb30, First_10bb30, Second_10bb30, Copy_10bb30, Allocate_10bb30, Failure_10bb30, g_Default_10bb30, nameLength: GUESS(low)
#pragma once

struct Info_10bb30 {
    unsigned fields[11];
};

struct Record_10bb30 {
    char unknown[16];
    wchar_t* first;
    wchar_t* second;
    wchar_t* name;
    unsigned flags;
    Info_10bb30 info;
};

extern "C" {
    extern Info_10bb30* (*Read_10bb30)(void*, Info_10bb30*);
    extern const wchar_t* (*First_10bb30)(void*);
    extern const wchar_t* (*Second_10bb30)(void*);
    wchar_t* Copy_10bb30(const wchar_t*);
    extern void* (*Allocate_10bb30)(unsigned long long, unsigned long long);
    [[noreturn]] __declspec(dllimport) void Failure_10bb30();
    extern const char g_Default_10bb30[];
}

void Function10bb30(Record_10bb30*, void*, void*);
