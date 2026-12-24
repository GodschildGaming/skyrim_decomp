// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13e1730, Error13e1730, Message13e1730, prefix, code, message, storage, length, text, g_channel13e1730, g_format13e1730, Suppress13e1730, Enabled13e1730, Level13e1730, Log13e1730, Forward13e1730, Report13e1730, Assign13e1730: GUESS(low)
#pragma once

#include <cstddef>

struct Message13e1730 {
    void* storage;
    std::size_t length;
    char text[1];
};

struct Error13e1730 {
    unsigned char prefix[0x14];
    int code;
    Message13e1730 message;
};

extern int g_channel13e1730;
extern const char g_format13e1730[];
bool Suppress13e1730(int, int);
bool Enabled13e1730();
int Level13e1730(int);
void Log13e1730(int, const char*, ...);
bool Forward13e1730(int, int);
void Report13e1730(int, const char*, ...);
void Assign13e1730(Message13e1730*, const char*);

void Function13e1730(Error13e1730* error, const char* text);
