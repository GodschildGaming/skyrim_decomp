// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function573820, Argument_573820, Release_573820, g_value_573820, g_method_573820, IsManaged_573820, Context_573820, Invoke_573820: GUESS(low)
// owner, type, value, unknown00, receiver, object, unknown80, state: GUESS(low)
#pragma once

struct Argument_573820;
void Release_573820(void*, Argument_573820*, const char*);
extern "C" const char g_value_573820[];
extern "C" const char g_method_573820[];

struct Argument_573820 {
    void* owner;
    unsigned type;
    const char* value;

    Argument_573820(const char* text) : owner(nullptr), type(4), value(text) {}

    bool IsManaged_573820() const { return (type & 0x40) != 0; }

    ~Argument_573820()
    {
        if (IsManaged_573820())
            Release_573820(owner, this, value);
    }
};

struct Context_573820 {
    char unknown00[0x68];
    void* receiver;
    unsigned type;
    void* object;
    char unknown80[0xa0];
    unsigned state;
};
void Invoke_573820(void*, void*, void*, const char*, Argument_573820*, unsigned long long, bool);

bool Function573820(Context_573820* context, unsigned state);  // compared: 0x573820
