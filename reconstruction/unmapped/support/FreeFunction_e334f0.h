// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione334f0, Regione334f0, flagse334f0, reservede334f0, starte334f0, widthe334f0, heighte334f0, compacte334f0, fulle334f0, Cursore334f0, regionse334f0, counte334f0, unknowne334f0, indexe334f0, origine334f0, unusede334f0, positione334f0, biase334f0: GUESS(low)
#pragma once

struct Regione334f0 {
    int flagse334f0;
    char reservede334f0[12];
    int starte334f0;
    union {
        struct {
            unsigned short widthe334f0;
            unsigned short heighte334f0;
        } compacte334f0;
        struct {
            int widthe334f0;
            int heighte334f0;
        } fulle334f0;
    };
};

struct Cursore334f0 {
    Regione334f0** regionse334f0;
    unsigned counte334f0;
    char unknowne334f0[28];
    unsigned indexe334f0;
    unsigned reservede334f0;
    float origine334f0;
    float unusede334f0;
    float positione334f0;
};

extern "C" const float biase334f0;

bool Functione334f0(const Cursore334f0* cursor, float offset);  // compared: 0xe334f0
