// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13041c0, Record_13041c0, prefix, source, text, reserved, sentinel, gap, storage, Message_13041c0, header, content, describe_13041c0, format_13041c0, emit_13041c0, g_format_13041c0: GUESS(low)
#pragma once

struct Record_13041c0 {
    char prefix[16];
    void* source;
    const char* text;
    char reserved[8];
    const char* sentinel;
    char gap[8];
    char storage[1];
};

struct Message_13041c0 {
    char header[16];
    char content[256];
};

extern "C" {
const char* describe_13041c0(void*);
Message_13041c0* format_13041c0(Message_13041c0*, const char*, const char*, const char*);
void emit_13041c0(unsigned, void*, const char*);
extern const char g_format_13041c0[];
}

void Function13041c0(void*, Record_13041c0* record);  // compared: 0x13041c0
