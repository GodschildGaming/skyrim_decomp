// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbf5d0, Request_dbf5d0, Sink_dbf5d0, Owner_dbf5d0, Frame_dbf5d0, kind, value, reserved, Send, unknown, sink, result, context, count, Clear_dbf5d0, Resolve_dbf5d0, Argument_dbf5d0, Convert_dbf5d0, Error_dbf5d0, g_error_dbf5d0: GUESS(low)
#pragma once

struct Request_dbf5d0 {
    unsigned long long kind;
    unsigned value;
};

struct Owner_dbf5d0;
struct Sink_dbf5d0 {
    virtual void reserved() = 0;
    virtual void Send(Owner_dbf5d0*, Request_dbf5d0*) = 0;
};

struct Owner_dbf5d0 {
    char unknown[336];
    Sink_dbf5d0* sink;
};

struct Frame_dbf5d0 {
    char reserved[8];
    unsigned char* result;
    char unknown[32];
    void* context;
    int count;
};

void Clear_dbf5d0(unsigned char*);
Owner_dbf5d0* Resolve_dbf5d0(void*);
void* Argument_dbf5d0(Frame_dbf5d0*, int);
unsigned Convert_dbf5d0(void*, void*);
void Error_dbf5d0(void*, const char*);
extern const char g_error_dbf5d0[];

void Functiondbf5d0(Frame_dbf5d0* frame);
