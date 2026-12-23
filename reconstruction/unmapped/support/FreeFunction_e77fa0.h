// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Resourcee77fa0, Reservede77fa0, Dimensionse77fa0, Holdere77fa0, unknowne77fa0, resourcee77fa0, extrae77fa0, widthe77fa0, heighte77fa0, Retaine77fa0, Releasee77fa0, Functione77fa0: GUESS(low)
#pragma once

struct Resourcee77fa0 {
    virtual void Reservede77fa0();
    virtual void Dimensionse77fa0(unsigned*);
};

struct Holdere77fa0 {
    unsigned char unknowne77fa0[24];
    Resourcee77fa0* resourcee77fa0;
    unsigned extrae77fa0[3];
    unsigned widthe77fa0;
    unsigned heighte77fa0;
};

void Retaine77fa0(Resourcee77fa0*);
void Releasee77fa0(Resourcee77fa0*);

void Functione77fa0(Holdere77fa0* holder, Resourcee77fa0* resource);
