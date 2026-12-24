// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb58a0, Context_db58a0, Result_db58a0, Value_db58a0, Base_db58a0, Handle_db58a0, Object_db58a0, Methods_db58a0, query, Evaluate_db58a0, Check_db58a0, Fail_db58a0, Test_db58a0, Reset_db58a0, Release_db58a0, g_message_db58a0, tag, flag, prefix, methods, handle, result, argument, storage, gap, slots: GUESS(low)
#pragma once

struct Value_db58a0 {
    void* storage[4];
};

struct Result_db58a0 {
    unsigned char tag;
    unsigned char gap[7];
    bool flag;
};

struct Object_db58a0;
struct Methods_db58a0 {
    void* slots[4];
    Value_db58a0* (*query)(Object_db58a0*, Value_db58a0*);
};

struct Base_db58a0 {
    Methods_db58a0* methods;
    void* storage[3];
};

struct Handle_db58a0 {
    void* storage;
};

struct Object_db58a0 : Base_db58a0, Handle_db58a0 {};

struct Context_db58a0 {
    void* prefix;
    Result_db58a0* result;
    Handle_db58a0* handle;
    void* gap[3];
    void* argument;
};

extern "C" {
    extern const char g_message_db58a0[];
    bool Check_db58a0(Context_db58a0*, int);
    void Fail_db58a0(Context_db58a0*, const char*, int, int);
    bool Test_db58a0(Value_db58a0*, void*);
    void Reset_db58a0(Result_db58a0*);
    void Release_db58a0(Value_db58a0*);
}

void Functiondb58a0(Context_db58a0* context);
