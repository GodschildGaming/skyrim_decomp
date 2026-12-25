// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione0c400, Allocatore0c400, Factorye0c400, Registrye0c400, Contexte0c400, g_labele0c400, readKeye0c400, recorde0c400, constructe0c400, configuree0c400, inserte0c400, releasee0c400: GUESS(low)
// reserved, reserveStoragee0c400, methods, unknown, allocator, stream, registry, unknown40, deferred: GUESS(low)
#pragma once

#include <cstdint>

struct Allocatore0c400;
struct Factorye0c400 {
    void* reserved[10];
    void* (*reserveStoragee0c400)(Allocatore0c400*, unsigned, unsigned);
};
struct Allocatore0c400 {
    Factorye0c400* methods;
};
struct Registrye0c400 {
    std::uint8_t unknown[0x38];
    Allocatore0c400* allocator;
};
struct Contexte0c400 {
    std::uint8_t unknown[0x20];
    std::uint8_t stream[0x18];
    Registrye0c400* registry;
    std::uint8_t unknown40[0x350];
    unsigned deferred;
};

extern "C" {
extern const char g_labele0c400[];
std::uint16_t readKeye0c400(Contexte0c400*, unsigned*);
void recorde0c400(void*, const char*, unsigned);
void* constructe0c400(void*);
void configuree0c400(void*, Contexte0c400*, unsigned);
void inserte0c400(Registrye0c400*, unsigned*, void*);
void releasee0c400(void*);
}

void Functione0c400(Contexte0c400* context, unsigned* value);  // compared: 0xe0c400
