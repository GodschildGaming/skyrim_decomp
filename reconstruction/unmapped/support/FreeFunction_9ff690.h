// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9ff690, Object_9ff690, Context_9ff690, context_9ff690, State_9ff690, Token_9ff690, Form_9ff690, Handle_9ff690, Load_9ff690, Read_9ff690, Lookup_9ff690: GUESS(low)
// refs, unknown, current, handle, object, type, value: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Object_9ff690
{
    virtual ~Object_9ff690();
    long refs;
};

struct Context_9ff690
{
    unsigned char unknown[0x210];
    Object_9ff690* current;
};
extern Context_9ff690* context_9ff690;

struct State_9ff690
{
    unsigned char unknown[0x10];
    unsigned handle;
    Object_9ff690* object;
};

struct Token_9ff690;
struct Form_9ff690
{
    unsigned char unknown[0x1a];
    unsigned char type;
    Token_9ff690 Handle_9ff690();
};

bool Load_9ff690(State_9ff690*, void*, unsigned);
bool Read_9ff690(void*, unsigned*);
Form_9ff690* Lookup_9ff690(unsigned);
struct Token_9ff690 { unsigned value; Token_9ff690(const Token_9ff690&); };

bool Function9ff690(State_9ff690* state, void* input, unsigned version);  // compared: 0x9ff690
