// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function136da50, Owner136da50, Input136da50, Field136da50, value136da50, length136da50, sentinel136da50, capacity136da50, local136da50, data136da50, prefix136da50, first136da50, second136da50, unknown136da50, third136da50, Output136da50, storage136da50, keyA136da50, keyB136da50, keyC136da50, begin136da50, write136da50, end136da50: GUESS(low)
#pragma once

struct Field136da50 {
    const char* value136da50;
    unsigned long long length136da50;
    const char* sentinel136da50;
    unsigned long long capacity136da50;
    char local136da50[64];

    const char* data136da50() const
    {
        return sentinel136da50 == value136da50 ? local136da50 : value136da50;
    }
};

struct Input136da50 {
    char prefix136da50[16];
    Field136da50 first136da50;
    Field136da50 second136da50;
    char unknown136da50[192];
    Field136da50 third136da50;
};

struct Output136da50;
struct Owner136da50 {
    char prefix136da50[0x21fb8];
    Output136da50* storage136da50;
};

extern const char keyA136da50[], keyB136da50[], keyC136da50[];
void begin136da50(Output136da50**);
void write136da50(Output136da50**, const char*, const char*);
void end136da50(Output136da50**);

void Function136da50(Owner136da50* owner, const Input136da50* input);
