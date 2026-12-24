// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12a5970, Entry_12a5970, unknown, enabled, Request_12a5970, entry, Callback_12a5970, methods, result, storage, active, g_service_12a5970, g_methods_12a5970, Ready_12a5970, Submit_12a5970, Finish_12a5970: GUESS(low)
#pragma once

struct Entry_12a5970
{
    char unknown[10];
    bool enabled;
};

struct Request_12a5970
{
    Entry_12a5970* entry;
};

struct Callback_12a5970
{
    const void* methods;
    int* result;
    char storage[40];
    Callback_12a5970* active;
};

extern "C" void* g_service_12a5970;
extern "C" const char g_methods_12a5970[];
extern "C" bool Ready_12a5970(void*);
extern "C" void* Submit_12a5970(Request_12a5970*, unsigned, Callback_12a5970*);
extern "C" void Finish_12a5970(void*);

int Function12a5970(Request_12a5970* request, unsigned id);
