// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4f730, Buffer_e4f730, View_e4f730, Dispatch_e4f730, reserved, notify, dispatch, unknown, buffer, unknown18, flags, Reset_e4f730, Length_e4f730, Write_e4f730: GUESS(low)
#pragma once

struct Buffer_e4f730;
struct View_e4f730;
struct Dispatch_e4f730 {
    void* reserved;
    void (*notify)(View_e4f730*, unsigned);
};

struct View_e4f730 {
    Dispatch_e4f730* dispatch;
    void* unknown;
    Buffer_e4f730* buffer;
    unsigned char unknown18[0x1ae];
    unsigned char flags;
};

void Reset_e4f730(Buffer_e4f730*);
unsigned long long Length_e4f730(const char*);
void Write_e4f730(Buffer_e4f730*, const char*, unsigned long long, void*, bool, bool, void*, void*, void*);

void Functione4f730(View_e4f730* view, const char* text, unsigned long long length, bool mode,
    void* context, void* first, void* second, void* third);
