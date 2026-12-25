// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9a2d60, Arguments_9a2d60, values_9a2d60, Request_9a2d60, reserved_9a2d60, args_9a2d60, Object_9a2d60, Methods_9a2d60, slots_9a2d60, resolve_9a2d60, methods_9a2d60, Controls_9a2d60, prefix_9a2d60, refresh_9a2d60, target_9a2d60, Handle_9a2d60, value_9a2d60, Lookup_9a2d60, ReadHandle_9a2d60, fallback_9a2d60, controls_9a2d60, manager_9a2d60, IsActive_9a2d60, Update_9a2d60, Refresh_9a2d60: GUESS(low)
#pragma once

struct Arguments_9a2d60 {
    double values_9a2d60[3];
};

struct Request_9a2d60 {
    void* reserved_9a2d60[5];
    Arguments_9a2d60* args_9a2d60;
};

struct Object_9a2d60;
struct Methods_9a2d60 {
    void* slots_9a2d60[44];
    void* (*resolve_9a2d60)(Object_9a2d60*);
};

struct Object_9a2d60 {
    Methods_9a2d60* methods_9a2d60;
};

struct Controls_9a2d60 {
    unsigned char prefix_9a2d60[240];
    unsigned char refresh_9a2d60[32];
    unsigned char target_9a2d60[32];
};

struct Handle_9a2d60 {
    unsigned value_9a2d60;
};

extern "C" {
    Object_9a2d60* Lookup_9a2d60(unsigned);
    Handle_9a2d60* ReadHandle_9a2d60(void*, Handle_9a2d60*);
    extern Handle_9a2d60 fallback_9a2d60;
    extern Controls_9a2d60* controls_9a2d60;
    extern void* manager_9a2d60;
    bool IsActive_9a2d60(void*, void*);
    void Update_9a2d60(void*, unsigned, Handle_9a2d60*);
    void Refresh_9a2d60();
}

void Function9a2d60(Request_9a2d60* request);  // compared: 0x9a2d60
