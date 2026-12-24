// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Settings8db850, fields, unknown, flags, tail, operator, State8db850, update8db850, prefix, settings, reserved, limit, Source8db850, Dispatch8db850, unknownSlots, dispatch, state8db850, Request8db850, context, Provider8db850, resolve8db850, provider8db850, Function8db850, request, source: GUESS(low)
#pragma once

#include <cstddef>

struct Settings8db850
{
    unsigned long long fields[5];
    unsigned char unknown[3];
    unsigned char flags;
    unsigned char tail[4];

    Settings8db850& operator=(const Settings8db850&);
    ~Settings8db850();
};

struct State8db850
{
    unsigned long long prefix[11];
    Settings8db850 settings;
    unsigned reserved;
    float limit;

    void update8db850(const Settings8db850& value)
    {
        const auto saved = settings.flags;
        settings = value;
        settings.flags = saved;
    }
};

struct Source8db850;

struct Dispatch8db850
{
    void (*unknownSlots[5])();
    State8db850* (*state8db850)(Source8db850*);
};

struct Source8db850
{
    const Dispatch8db850* dispatch;
};

struct Request8db850
{
    unsigned long long context[3];
    float limit;
};

struct Provider8db850
{
    Settings8db850 resolve8db850(Request8db850*);
};

extern Provider8db850* provider8db850;

void Function8db850(Request8db850* request, Source8db850* source);
