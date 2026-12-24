// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfc9780, Bufferfc9780, text, result, Keyfc9780, storage, Managerfc9780, unknown, registry, g_managerfc9780, g_formatfc9780, Formatfc9780, Initfc9780, Submitfc9780: GUESS(low)
#pragma once

struct Bufferfc9780
{
    char text[260];
    const char* result;
};

struct Keyfc9780
{
    unsigned long long storage[2];
};

struct Managerfc9780
{
    char unknown[208];
    char registry[1];
};

extern Managerfc9780* g_managerfc9780;
extern const char g_formatfc9780[];
const char* Formatfc9780(char*, unsigned, const char*, const char*);
void Initfc9780(Keyfc9780*, const char*);
void Submitfc9780(void*, Keyfc9780*, void*, void*, bool);

void Functionfc9780(const char* name, void* first, void* second, bool enabled);
