// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1181bb0, Item_1181bb0, prefix, field, Source_1181bb0, Methods_1181bb0, methods, lookup, Factory_1181bb0, source, Listener_1181bb0, notify, Link_1181bb0, listener, State_1181bb0, factory, link, flags, Context_1181bb0, state, g_value_1181bb0, assign_1181bb0, release_1181bb0, reserved, gap: GUESS(low)
#pragma once

struct Item_1181bb0 {
    unsigned char prefix[24];
    void* field;
};

struct Source_1181bb0 {
    struct Methods_1181bb0 {
        void* reserved[3];
        Item_1181bb0* (*lookup)(Source_1181bb0*, unsigned);
    }* methods;
};

struct Factory_1181bb0 {
    unsigned char prefix[16];
    Source_1181bb0 source;
};

struct Listener_1181bb0 {
    struct Methods_1181bb0 {
        void* reserved[13];
        void (*notify)(Listener_1181bb0*);
    }* methods;
};

struct Link_1181bb0 {
    unsigned char prefix[24];
    Listener_1181bb0* listener;
};

struct State_1181bb0 {
    Factory_1181bb0* factory;
    unsigned char gap[144];
    Link_1181bb0* link;
    unsigned char reserved[720];
    unsigned char flags;
};

struct Context_1181bb0 {
    unsigned char prefix[24];
    State_1181bb0* state;
};

extern const char g_value_1181bb0[];
void assign_1181bb0(void**, const char*);
void release_1181bb0(Item_1181bb0*);

void Function1181bb0(Context_1181bb0* context);
