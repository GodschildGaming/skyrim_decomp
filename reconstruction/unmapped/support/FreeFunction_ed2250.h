// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Locked2250, Acquireed2250, Releaseed2250, Guarded2250, lock, value, words, Entryed2250, key, next, Tableed2250, prefix, unknown, capacity, reserved, end, storage, entries, Functioned2250, table, output: GUESS(low)
#pragma once

struct Locked2250;
void Acquireed2250(Locked2250*);
void Releaseed2250(Locked2250*);

struct Guarded2250 {
    Locked2250* lock;

    explicit Guarded2250(Locked2250* value) : lock(value) { Acquireed2250(lock); }
    ~Guarded2250()
    {
        if (lock)
            Releaseed2250(lock);
    }
};

struct Locked2250 { unsigned words[2]; };
struct Entryed2250 {
    unsigned key;
    void* value;
    Entryed2250* next;
};

struct Tableed2250 {
    unsigned prefix;
    Locked2250 lock;
    unsigned unknown[4];
    unsigned capacity;
    unsigned reserved[2];
    Entryed2250* end;
    unsigned char storage[3072];
    Entryed2250* entries;
};

bool Functioned2250(Tableed2250* table, unsigned key, void** output);
