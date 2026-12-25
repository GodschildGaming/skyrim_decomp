// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionccbe60, Lockccbe60, Guardccbe60, Acquireccbe60, Releaseccbe60, Hashccbe60, Valueccbe60, Nodeccbe60, Mapccbe60, lock, globalLockccbe60, amount, key, value, next, capacity, end, buckets, unknown, unknown68, unknown78: GUESS(low)
#pragma once

struct Lockccbe60;
extern "C" {
    extern Lockccbe60 globalLockccbe60;
}
void Acquireccbe60(Lockccbe60*);
void Releaseccbe60(Lockccbe60*);
void Hashccbe60(unsigned*, unsigned);

struct Guardccbe60 {
    Lockccbe60* lock;
    explicit Guardccbe60(Lockccbe60* mutex) : lock(mutex) { Acquireccbe60(lock); }
    ~Guardccbe60() { Releaseccbe60(lock); }
};

struct Valueccbe60 {
    char unknown[8];
    float amount;
};

struct Nodeccbe60 {
    unsigned key;
    Valueccbe60* value;
    Nodeccbe60* next;
};

struct Mapccbe60 {
    char unknown[0x64];
    unsigned capacity;
    char unknown68[8];
    Nodeccbe60* end;
    char unknown78[8];
    Nodeccbe60* buckets;
};

float Functionccbe60(Mapccbe60* map, unsigned key);
