// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Schedule_60fa80, Settings_60fa80, prefix, enabled, Manager_60fa80, active, Callback_60fa80, methods, invoke, storage, target, Request_60fa80, Instance_60fa80, Handle_60fa80, Methods_60fa80, SettingsInstance_60fa80, Start_60fa80, Resume_60fa80, Ready_60fa80, Invoke_60fa80, Register_60fa80, Complete_60fa80, Function60fa80, request: GUESS(low)
#pragma once

struct Settings_60fa80
{
    char prefix[0x11f];
    bool enabled;
};

struct Manager_60fa80
{
    char prefix[10];
    bool active;
};

struct Callback_60fa80
{
    const void* methods;
    void (*invoke)();
    char storage[40];
    Callback_60fa80* target;
};

extern "C" {
    extern int Request_60fa80;
    extern Manager_60fa80* Instance_60fa80;
    extern long long Handle_60fa80;
    extern const char Methods_60fa80[];
    Settings_60fa80* SettingsInstance_60fa80();
    void Start_60fa80(int);
    void Resume_60fa80();
    bool Ready_60fa80();
    void Invoke_60fa80();
    long long Register_60fa80(Manager_60fa80*, Callback_60fa80*);
    void Complete_60fa80(int);
}

void Function60fa80(int request);
