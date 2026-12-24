// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond9ff50, Channel_d9ff50, methods, unknown, Object_d9ff50, channel, handle, Source_d9ff50, provider, g_methods_d9ff50, g_channelMethods_d9ff50, Initialize_d9ff50, Acquire_d9ff50, Select_d9ff50, Attach_d9ff50: GUESS(low)
#pragma once

struct Channel_d9ff50 {
    const void* methods;
    char unknown[64];
};

struct Object_d9ff50 {
    const void* methods;
    char unknown[24];
    Channel_d9ff50 channel;
    void* handle;
};

struct Source_d9ff50 {
    char unknown[240];
    void* provider;
};

extern "C" const void* const g_methods_d9ff50[];
extern "C" const void* const g_channelMethods_d9ff50[];
extern "C" void Initialize_d9ff50(Object_d9ff50*, Source_d9ff50*, void*);
extern "C" void* Acquire_d9ff50(void*);
extern "C" void* Select_d9ff50(void*, unsigned);
extern "C" void Attach_d9ff50(Channel_d9ff50*, void**, void*);

extern "C" Object_d9ff50* Functiond9ff50(Object_d9ff50* object, Source_d9ff50* source, void* handle);  // compared: 0xd9ff50
