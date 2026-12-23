// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1162a00, Buffer1162a00, storage, Service1162a00, slots, open, close, init1162a00, service1162a00, g_name1162a00, select1162a00, process1162a00, restore1162a00, clear1162a00: GUESS(low)
#pragma once

struct Buffer1162a00 {
    char storage[128];
};

struct Service1162a00 {
    void* slots[3];
    void (*open)(void*, Buffer1162a00*, const char*, unsigned);
    void (*close)(void*, Buffer1162a00*, unsigned);
};

void init1162a00(Buffer1162a00*);
Service1162a00** service1162a00();
extern const char g_name1162a00[];
void select1162a00(Buffer1162a00*);
void process1162a00(void*);
void restore1162a00();
void clear1162a00(Buffer1162a00*);

int Function1162a00(void* context);
