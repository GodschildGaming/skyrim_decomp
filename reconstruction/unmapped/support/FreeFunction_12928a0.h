// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12928a0, Callback_12928a0, table_12928a0, result_12928a0, storage_12928a0, active_12928a0, g_actions_12928a0, Session_12928a0, state_12928a0, attach_12928a0, submit_12928a0, enabled_12928a0, ready_12928a0, finish_12928a0: GUESS(low)
#pragma once

struct Callback_12928a0
{
    const void* table_12928a0;
    int* result_12928a0;
    unsigned char storage_12928a0[40];
    Callback_12928a0* active_12928a0;

    explicit Callback_12928a0(int* result);
};

extern const void* const g_actions_12928a0[];

struct Session_12928a0
{
    unsigned long long state_12928a0[22];
    Session_12928a0();
    ~Session_12928a0();
    void attach_12928a0(void*);
    void* submit_12928a0(void*, const Callback_12928a0&);
};

inline Callback_12928a0::Callback_12928a0(int* result)
    : table_12928a0(g_actions_12928a0), result_12928a0(result), active_12928a0(this)
{}

bool enabled_12928a0(void*);
bool ready_12928a0(void*);
void finish_12928a0(void*);

int Function12928a0(void* source, void* request);  // compared: 0x12928a0
