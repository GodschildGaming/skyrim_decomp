// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14005e0, Context14005e0, table, owner, output, argument, Source14005e0, unknown, field, g_table14005e0, g_empty14005e0, g_name14005e0, Read14005e0, Visit14005e0, Check14005e0, Process14005e0: GUESS(low)
#pragma once

struct Context14005e0 {
    const void* table;
    void* owner;
    void** output;
    void* argument;
};

struct Source14005e0 {
    unsigned char unknown[0x18];
    void* field;
};

extern const void* const g_table14005e0[];
extern const char g_empty14005e0[];
extern const char g_name14005e0[];
void Read14005e0();
void Visit14005e0();
bool Check14005e0(Context14005e0*, const char*, void (*)(), void**);
void Process14005e0(Context14005e0*, const char*, void (*)(), Source14005e0*, bool, bool);

void Function14005e0(void* owner, Source14005e0* source, void** output, void* argument);
