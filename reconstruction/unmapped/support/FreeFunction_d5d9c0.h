// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond5d9c0, String_d5d9c0, Key_d5d9c0, Value_d5d9c0, Object_d5d9c0, Slots_d5d9c0, Context_d5d9c0, Mask_d5d9c0, Clear_d5d9c0, Forward_d5d9c0, text, unknown, length, data, tag, payload, slots, lookup, flags: GUESS(low)
#pragma once

struct String_d5d9c0 {
    const char* text;
    unsigned char unknown[16];
    unsigned length;
};
struct Key_d5d9c0 {
    String_d5d9c0* data;
};
struct Value_d5d9c0 {
    unsigned char tag;
    unsigned char payload[23];
};
struct Context_d5d9c0;
struct Object_d5d9c0;
struct Slots_d5d9c0 {
    void* slots[11];
    bool (*lookup)(Object_d5d9c0*, Context_d5d9c0*, Key_d5d9c0*, Value_d5d9c0*);
};
struct Object_d5d9c0 {
    Slots_d5d9c0* slots;
    unsigned char unknown[72];
    unsigned short flags;
};
unsigned short Mask_d5d9c0(Context_d5d9c0*, Key_d5d9c0*);
void Clear_d5d9c0(Value_d5d9c0*);
bool Forward_d5d9c0(Object_d5d9c0*, Context_d5d9c0*, Key_d5d9c0*);

bool Functiond5d9c0(Object_d5d9c0* object, Context_d5d9c0* context, Key_d5d9c0* key);  // compared: 0xd5d9c0
