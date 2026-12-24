// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SetCount_d67d70, Value_d67d70, kind, payload, Prefix_d67d70, reserved, Receiver_d67d70, storage, count, unknown, dirty, Collection_d67d70, Call_d67d70, state, result, receiver, data, argc, g_error_d67d70, Check_d67d70, call, type, Error_d67d70, message, code, detail, Argument_d67d70, index, Append_d67d70, collection, value, Clear_d67d70, Functiond67d70: GUESS(low)
#pragma once

struct Value_d67d70 {
    unsigned char kind;
    alignas(8) unsigned payload;
};

struct Prefix_d67d70 {
    char reserved[0x20];
};

struct Receiver_d67d70 {
    char storage[0x58];
    unsigned long long count;
    char unknown[0x14];
    bool dirty;
};

struct Collection_d67d70 : Prefix_d67d70, Receiver_d67d70 {};

struct Call_d67d70 {
    void* state;
    Value_d67d70* result;
    Receiver_d67d70* receiver;
    char data[0x20];
    int argc;
};

extern const char g_error_d67d70[];
bool Check_d67d70(Call_d67d70* call, int type);
void Error_d67d70(Call_d67d70* call, const char* message, int code, int detail);
Value_d67d70* Argument_d67d70(Call_d67d70* call, int index);
void Append_d67d70(Collection_d67d70* collection, Value_d67d70* value);
void Clear_d67d70(Value_d67d70* result);

void Functiond67d70(Call_d67d70* call);
