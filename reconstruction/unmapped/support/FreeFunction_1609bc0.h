// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BadCall1609bc0, Callable1609bc0, Slot01609bc0, Slot11609bc0, Invoke1609bc0, Callback1609bc0, storage, target, Run1609bc0, Dispatcher1609bc0, prefix, enabled, ready, reserved, begin, end, g_message1609bc0, Log1609bc0, Function1609bc0, dispatcher: GUESS(low)
#pragma once

#include <cstddef>

extern "C" [[noreturn]] __declspec(dllimport) void BadCall1609bc0();

struct Callable1609bc0 {
    virtual void Slot01609bc0() = 0;
    virtual void Slot11609bc0() = 0;
    virtual void Invoke1609bc0() = 0;
};

struct Callback1609bc0 {
    char storage[0x38];
    Callable1609bc0* target;

    void Run1609bc0()
    {
        if (!target)
            BadCall1609bc0();
        target->Invoke1609bc0();
    }
};

struct Dispatcher1609bc0 {
    char prefix[8];
    bool enabled;
    bool ready;
    char reserved[0x6e];
    Callback1609bc0* begin;
    Callback1609bc0* end;
};

extern "C" const char g_message1609bc0[];
extern "C" void Log1609bc0(unsigned, const char*);

void Function1609bc0(Dispatcher1609bc0* dispatcher);  // compared: 0x1609bc0
