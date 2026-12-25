// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffercfcf70, length, references, bytes, Allocatorcfcf70, Slot0cfcf70, Slot1cfcf70, Slot2cfcf70, Slot3cfcf70, Slot4cfcf70, Slot5cfcf70, Slot6cfcf70, Slot7cfcf70, Slot8cfcf70, Slot9cfcf70, Allocatecfcf70, Factorycfcf70, Slot10cfcf70, Slot11cfcf70, Slot12cfcf70, Slot13cfcf70, Slot14cfcf70, Selectcfcf70, Readercfcf70, Readcfcf70, g_Factorycfcf70, g_Emptycfcf70, Functioncfcf70: GUESS(low)
#pragma once

#include <intrin.h>

struct Buffercfcf70 {
    unsigned long long length;
    long references;
    char bytes[1];
};

struct Allocatorcfcf70 {
    virtual void Slot0cfcf70() = 0;
    virtual void Slot1cfcf70() = 0;
    virtual void Slot2cfcf70() = 0;
    virtual void Slot3cfcf70() = 0;
    virtual void Slot4cfcf70() = 0;
    virtual void Slot5cfcf70() = 0;
    virtual void Slot6cfcf70() = 0;
    virtual void Slot7cfcf70() = 0;
    virtual void Slot8cfcf70() = 0;
    virtual void Slot9cfcf70() = 0;
    virtual Buffercfcf70* Allocatecfcf70(unsigned long long, unsigned) = 0;
};

struct Factorycfcf70 {
    virtual void Slot0cfcf70() = 0;
    virtual void Slot1cfcf70() = 0;
    virtual void Slot2cfcf70() = 0;
    virtual void Slot3cfcf70() = 0;
    virtual void Slot4cfcf70() = 0;
    virtual void Slot5cfcf70() = 0;
    virtual void Slot6cfcf70() = 0;
    virtual void Slot7cfcf70() = 0;
    virtual void Slot8cfcf70() = 0;
    virtual void Slot9cfcf70() = 0;
    virtual void Slot10cfcf70() = 0;
    virtual void Slot11cfcf70() = 0;
    virtual void Slot12cfcf70() = 0;
    virtual void Slot13cfcf70() = 0;
    virtual void Slot14cfcf70() = 0;
    virtual Allocatorcfcf70* Selectcfcf70(unsigned long long*) = 0;
};

struct Readercfcf70 {
    virtual void Slot0cfcf70() = 0;
    virtual void Readcfcf70(char*, unsigned long long) = 0;
};

extern "C" Factorycfcf70* g_Factorycfcf70;
extern "C" Buffercfcf70 g_Emptycfcf70;

unsigned long long* Functioncfcf70(unsigned long long* output, Readercfcf70* reader, unsigned long long length);
