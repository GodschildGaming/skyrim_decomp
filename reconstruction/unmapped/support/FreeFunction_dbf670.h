// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbf670, Request_dbf670, request, Event_dbf670, kind, value, Context_dbf670, Listener_dbf670, Reset, Notify, context, event, unknown, listener, Result_dbf670, status, result, unknown10, owner, count, Clear_dbf670, GetContext_dbf670, Argument_dbf670, index, Convert_dbf670, argument, Report_dbf670, message, message_dbf670: GUESS(low)
#pragma once

struct Event_dbf670 {
    unsigned long long kind;
    int value;
};

struct Context_dbf670;
struct Listener_dbf670 {
    virtual void Reset() = 0;
    virtual void Notify(Context_dbf670* context, Event_dbf670* event) = 0;
};

struct Context_dbf670 {
    char unknown[336];
    Listener_dbf670* listener;
};

struct Result_dbf670 {
    unsigned char status;
};

struct Request_dbf670 {
    char unknown[8];
    Result_dbf670* result;
    char unknown10[32];
    void* owner;
    int count;
};

extern "C" {
    void Clear_dbf670(Result_dbf670* result);
    Context_dbf670* GetContext_dbf670(void* owner);
    void* Argument_dbf670(Request_dbf670* request, int index);
    int Convert_dbf670(void* argument, void* owner);
    void Report_dbf670(void* owner, const char* message);
    extern const char message_dbf670[];
}

void Functiondbf670(Request_dbf670* request);
