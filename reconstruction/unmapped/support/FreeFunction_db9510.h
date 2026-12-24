// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb9510, Basedb9510, references, Interfacedb9510, typedb9510, blockeddb9510, Objectdb9510, Resultdb9510, failed, Requestdb9510, result, item, assigndb9510, releasedb9510, resetdb9510, unknown, reserved, baseSlotdb9510, slot0_db9510, slot1_db9510, slot3_db9510, slot4_db9510, slot5_db9510, slot6_db9510, slot7_db9510, slot8_db9510, slot9_db9510, slot10_db9510, slot11_db9510, slot12_db9510, slot13_db9510, slot14_db9510, slot15_db9510: GUESS(low)
#pragma once

struct Basedb9510 {
    virtual void baseSlotdb9510() = 0;
    char unknown[8];
    unsigned references;
    char reserved[12];
};

struct Interfacedb9510 {
    virtual void slot0_db9510() = 0;
    virtual void slot1_db9510() = 0;
    virtual int typedb9510() = 0;
    virtual void slot3_db9510() = 0;
    virtual void slot4_db9510() = 0;
    virtual void slot5_db9510() = 0;
    virtual void slot6_db9510() = 0;
    virtual void slot7_db9510() = 0;
    virtual void slot8_db9510() = 0;
    virtual void slot9_db9510() = 0;
    virtual void slot10_db9510() = 0;
    virtual void slot11_db9510() = 0;
    virtual void slot12_db9510() = 0;
    virtual void slot13_db9510() = 0;
    virtual void slot14_db9510() = 0;
    virtual void slot15_db9510() = 0;
    virtual bool blockeddb9510() = 0;
};

struct Objectdb9510 : Basedb9510, Interfacedb9510 {};
struct Resultdb9510 {
    bool failed;
};
struct Requestdb9510 {
    void* unknown;
    Resultdb9510* result;
    Interfacedb9510* item;
};

extern "C" void assigndb9510(Resultdb9510*, Objectdb9510*);
extern "C" void releasedb9510(Objectdb9510*);
extern "C" void resetdb9510(Resultdb9510*);

void Functiondb9510(Requestdb9510* request);
