// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7c770, Errora7c770, table, payload, message, g_errorTablea7c770, g_baseTablea7c770, destroyPayloada7c770: GUESS(low)
#pragma once

#include <string>

struct Errora7c770 {
    const void* table;
    void* payload[2];
    std::string message;
};

extern const void* const g_errorTablea7c770[];
extern const void* const g_baseTablea7c770[];
void destroyPayloada7c770(void**);

void Functiona7c770(Errora7c770* error);
