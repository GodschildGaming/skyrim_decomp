// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1411660, State1411660, unknown, field, Request1411660, name, owner, result, data, g_name1411660, g_field1411660, g_event1411660, Check1411660, Register1411660, Callback1411660: GUESS(low)
#pragma once

struct State1411660
{
    char unknown[0x900];
    unsigned field;
};

struct Request1411660
{
    const char* name;
    void* owner;
    void** result;
    void* data;
};

extern "C" const char g_name1411660[], g_field1411660[], g_event1411660[];
extern "C" bool Check1411660(Request1411660*, const char*, unsigned*, unsigned, bool);
extern "C" void Callback1411660();
extern "C" void Register1411660(Request1411660*, const char*, void (*)(), State1411660*);

void Function1411660(void* owner, State1411660* state, void** result, void* data);
