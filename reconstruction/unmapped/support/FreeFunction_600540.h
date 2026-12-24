// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function600540, Service600540, unknown, enabled, Handle600540, value, ~Handle600540, g_service600540, g_key600540, g_id600540, g_default600540, Check600540, Lookup600540, Assign600540, Notify600540: GUESS(low)
#pragma once

struct Service600540 {
    char unknown[10];
    bool enabled;
};

struct Handle600540 {
    void* value;
    ~Handle600540();
};

extern Service600540* g_service600540;
extern void* g_key600540;
extern int g_id600540;
extern int g_default600540;
bool Check600540(Service600540*, void**);
bool Lookup600540(Service600540*, void*, Handle600540*);
void Assign600540(int*, void*, unsigned);
void Notify600540();

void Function600540();
