// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4f680, Texte4f680, Reservede4f680, Notifye4f680, unknowne4f680, buffere4f680, gape4f680, flagse4f680, Cleare4f680, Inserte4f680: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Texte4f680
{
    virtual void Reservede4f680() = 0;
    virtual void Notifye4f680(unsigned changes) = 0;
    void* unknowne4f680;
    void* buffere4f680;
    unsigned char gape4f680[430];
    unsigned char flagse4f680;
};

extern "C" void Cleare4f680(void*);
extern "C" void Inserte4f680(void*, const char*, std::size_t, void*, bool, bool, void*, void*, void*);

void Functione4f680(Texte4f680* text, const char* source, std::size_t length, bool mode,
    void* context, void* a, void* b, void* c);
