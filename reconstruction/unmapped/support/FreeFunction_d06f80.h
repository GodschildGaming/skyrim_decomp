// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond06f80, Handle_d06f80, Ops_d06f80, Target_d06f80, Provider_d06f80, ProviderOps_d06f80, Request_d06f80, target, value, unknown, reserved, release, test, ops, acquire, stored, useStored, provider: GUESS(low)
#pragma once

#include <cstdint>

struct Target_d06f80;

struct Handle_d06f80
{
    Target_d06f80* target;
    void* value;
};

struct Ops_d06f80
{
    void* unknown[2];
    void (*release)(Target_d06f80*, void*);
    void* reserved[2];
    bool (*test)(Target_d06f80*, void*, const Handle_d06f80*);
};

struct Target_d06f80
{
    const Ops_d06f80* ops;
};

struct Provider_d06f80;

struct ProviderOps_d06f80
{
    void* unknown;
    Handle_d06f80* (*acquire)(Provider_d06f80*, Handle_d06f80*);
};

struct Provider_d06f80
{
    const ProviderOps_d06f80* ops;
    void* unknown[4];
    Handle_d06f80 stored;
};

struct Request_d06f80
{
    unsigned useStored;
    Provider_d06f80* provider;
};

bool Functiond06f80(const Request_d06f80* request, const Handle_d06f80* other);
