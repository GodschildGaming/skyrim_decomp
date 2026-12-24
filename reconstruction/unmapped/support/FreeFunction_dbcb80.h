// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Interfacedbcb80, Dispatchdbcb80, unknown, attach, methods, Objectdbcb80, part, first, second, count, start, end, limit, Contextdbcb80, resource, g_primarydbcb80, g_dispatchdbcb80, Constructdbcb80, Acquiredbcb80, Configuredbcb80, Functiondbcb80, object, context, settings: GUESS(low)
#pragma once

struct Interfacedbcb80;
struct Dispatchdbcb80 {
    void* unknown[13];
    void (*attach)(Interfacedbcb80*, void**, void*);
};
struct Interfacedbcb80 {
    const Dispatchdbcb80* methods;
    char unknown[64];
};
struct Objectdbcb80 {
    const void* methods;
    char unknown[24];
    Interfacedbcb80 part;
    void* first;
    void* second;
    unsigned count;
    void* start;
    void* end;
    void* limit;
};
struct Contextdbcb80 {
    char unknown[240];
    void* resource;
};
extern const char g_primarydbcb80[];
extern const Dispatchdbcb80 g_dispatchdbcb80;
void Constructdbcb80(Objectdbcb80*, Contextdbcb80*, void*);
void* Acquiredbcb80(void*, unsigned);
void Configuredbcb80(Objectdbcb80*, void*);

Objectdbcb80* Functiondbcb80(Objectdbcb80* object, Contextdbcb80* context, void* settings);  // compared: 0xdbcb80
