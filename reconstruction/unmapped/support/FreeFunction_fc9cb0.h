// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfc9cb0, Nodefc9cb0, name, next, Visitfc9cb0: GUESS(low)
#pragma once

struct Nodefc9cb0 {
    const char* name;
    Nodefc9cb0* next;
};

void Visitfc9cb0(void*, const char*, void*);

void Functionfc9cb0(void* owner, Nodefc9cb0* node, const char* prefix, void* context);
