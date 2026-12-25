// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9a8580, Value_9a8580, Context_9a8580, Attach_9a8580, Detach_9a8580, Dispatch_9a8580, owner, flags, data, unknown, receiver, source, Output_9a8580, result, status, managed: GUESS(low)
#pragma once

struct Value_9a8580;
void Attach_9a8580(void*, Value_9a8580*, void*);
void Detach_9a8580(void*, Value_9a8580*, void*);
struct Output_9a8580 {
    void* result;
    unsigned status;
    void* data;
};

void Dispatch_9a8580(void*, Value_9a8580*, Output_9a8580*);

struct Value_9a8580 {
    void* owner;
    unsigned flags;

    bool managed() const { return ((flags >> 6) & 1) != 0; }
    void* data;

    Value_9a8580(const Value_9a8580& other)
        : owner(nullptr), flags(other.flags), data(other.data)
    {
        if (other.managed()) {
            owner = other.owner;
            Attach_9a8580(owner, this, data);
        }
    }

    ~Value_9a8580()
    {
        if (managed())
            Detach_9a8580(owner, this, data);
    }
};

struct Context_9a8580 {
    char unknown[32];
    void* receiver;
    Value_9a8580* source;
};

void Function9a8580(Context_9a8580* context);
