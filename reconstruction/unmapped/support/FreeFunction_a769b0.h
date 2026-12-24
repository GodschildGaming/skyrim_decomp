// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entrya769b0, firsta769b0, seconda769b0, thirda769b0, detaila769b0, recorda769b0, extraa769b0, lasta769b0, Lista769b0, entriesa769b0, storagea769b0, counta769b0, ReleaseFielda769b0, ReleaseExtraa769b0, ReleaseRecorda769b0, ReleaseDetaila769b0, FreeEntrya769b0, ReleaseStoragea769b0, Functiona769b0: GUESS(low)
#pragma once

struct Entrya769b0 {
    unsigned char firsta769b0[16];
    unsigned char seconda769b0[16];
    unsigned char thirda769b0[16];
    unsigned char detaila769b0[24];
    unsigned char recorda769b0[48];
    unsigned char extraa769b0[32];
    unsigned char lasta769b0[24];
};

struct Lista769b0 {
    Entrya769b0** entriesa769b0;
    unsigned long long storagea769b0;
    unsigned counta769b0;
};

extern "C" {
    void ReleaseFielda769b0(void*);
    void ReleaseExtraa769b0(void*);
    void ReleaseRecorda769b0(void*);
    void ReleaseDetaila769b0(void*);
    void FreeEntrya769b0(Entrya769b0*, unsigned long long);
    void ReleaseStoragea769b0(Lista769b0*);
}

void Functiona769b0(Lista769b0* list);  // compared: 0xa769b0
