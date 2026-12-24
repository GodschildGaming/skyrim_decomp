// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb3010, Operationeb3010, Tableeb3010, reserved, run, table, storage, serviceeb3010, queryeb3010: GUESS(low)
#pragma once

#include <cstdint>

struct Operationeb3010;

struct Tableeb3010 {
    void (*reserved)(Operationeb3010*);
    bool (*run)(Operationeb3010*);
};

struct Operationeb3010 {
    Tableeb3010* table;
    unsigned char storage[0x48];

    Operationeb3010(void*, unsigned, unsigned);
    ~Operationeb3010();
};

extern "C" void* serviceeb3010;
int queryeb3010(void*, void*, unsigned, unsigned, unsigned);

bool Functioneb3010(void* item, unsigned mode);
