// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1487fa0, Output_1487fa0, Writer_1487fa0, Text_1487fa0, g_key_1487fa0, g_separator_1487fa0, Begin_1487fa0, Prepare_1487fa0, Advance_1487fa0, Write_1487fa0, Append_1487fa0, Open_1487fa0, Emit_1487fa0, Close_1487fa0: GUESS(low)
// unknown00, output, data, unknown18, limit, unknown28, local: GUESS(low)
#pragma once

struct Output_1487fa0;
struct Writer_1487fa0 {
    char unknown00[0x21fb8];
    Output_1487fa0* output;
};
struct Text_1487fa0 {
    char unknown00[0x10];
    const char* data;
    char unknown18[8];
    const char* limit;
    char unknown28[8];
    char local[1];
};

extern "C" {
extern const char g_key_1487fa0[];
extern const char g_separator_1487fa0[];
void Begin_1487fa0(Writer_1487fa0*, const char*);
void Prepare_1487fa0(Writer_1487fa0*);
void Advance_1487fa0(Writer_1487fa0*);
void Write_1487fa0(Writer_1487fa0*, const char*);
void Append_1487fa0(Writer_1487fa0*, const char*);
void Open_1487fa0(Output_1487fa0**);
void Emit_1487fa0(Output_1487fa0**, const char*, const char*);
void Close_1487fa0(Output_1487fa0**);
}

void Function1487fa0(Writer_1487fa0* writer, const char* value, const Text_1487fa0* text);  // compared: 0x1487fa0
