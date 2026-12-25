// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12beae0, Callback_12beae0, Handler_12beae0, State_12beae0, Queue_12beae0, submit, unknown, active, state, handlers, count, reserved0, reserved1, reserved2, reserved3, reserved4, reserved5, reserved6, reserved7, reserved8, reserved9, reserved10, reserved11, reserved12: GUESS(low)
#pragma once

#include <functional>

using Callback_12beae0 = std::function<void()>;

struct Handler_12beae0
{
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual void reserved3() = 0;
    virtual void reserved4() = 0;
    virtual void reserved5() = 0;
    virtual void reserved6() = 0;
    virtual void reserved7() = 0;
    virtual void reserved8() = 0;
    virtual void reserved9() = 0;
    virtual void reserved10() = 0;
    virtual void reserved11() = 0;
    virtual void reserved12() = 0;
    virtual long long submit(Callback_12beae0 callback) = 0;
};

struct State_12beae0
{
    unsigned char unknown[10];
    bool active;
};

struct Queue_12beae0
{
    State_12beae0* state;
    Handler_12beae0** handlers;
    unsigned long long unknown;
    unsigned count;
};

long long Function12beae0(Queue_12beae0* queue, Callback_12beae0 callback);
