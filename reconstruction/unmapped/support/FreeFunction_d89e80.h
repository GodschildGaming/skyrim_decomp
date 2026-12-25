// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Partd89e80, Reserved0d89e80, Reserved1d89e80, Kindd89e80, Datad89e80, unknown, values, Sourced89e80, data, Prefixd89e80, Slot0d89e80, Slot1d89e80, Slot2d89e80, Slot3d89e80, Slot4d89e80, Slot5d89e80, Slot6d89e80, Slot7d89e80, Slot8d89e80, Slot9d89e80, Slot10d89e80, Slot11d89e80, Slot12d89e80, Slot13d89e80, Slot14d89e80, Slot15d89e80, Slot16d89e80, Slot17d89e80, Slot18d89e80, Slot19d89e80, Slot20d89e80, Slot21d89e80, Slot22d89e80, Slot23d89e80, Slot24d89e80, Slot25d89e80, Slot26d89e80, GetSourced89e80, name, id, tail, Objectd89e80, gap, Linkd89e80, part, Resolved89e80, Notifyd89e80, Refreshd89e80, Formatd89e80, Functiond89e80: GUESS(low)
#pragma once

struct Partd89e80 {
    virtual void Reserved0d89e80() = 0;
    virtual void Reserved1d89e80() = 0;
    virtual int Kindd89e80() = 0;
};

struct Datad89e80 {
    char unknown[16];
    void** values;
};

struct Sourced89e80 {
    char unknown[0xf0];
    Datad89e80* data;
};

struct Prefixd89e80 {
    virtual void Slot0d89e80() = 0;
    virtual void Slot1d89e80() = 0;
    virtual void Slot2d89e80() = 0;
    virtual void Slot3d89e80() = 0;
    virtual void Slot4d89e80() = 0;
    virtual void Slot5d89e80() = 0;
    virtual void Slot6d89e80() = 0;
    virtual void Slot7d89e80() = 0;
    virtual void Slot8d89e80() = 0;
    virtual void Slot9d89e80() = 0;
    virtual void Slot10d89e80() = 0;
    virtual void Slot11d89e80() = 0;
    virtual void Slot12d89e80() = 0;
    virtual void Slot13d89e80() = 0;
    virtual void Slot14d89e80() = 0;
    virtual void Slot15d89e80() = 0;
    virtual void Slot16d89e80() = 0;
    virtual void Slot17d89e80() = 0;
    virtual void Slot18d89e80() = 0;
    virtual void Slot19d89e80() = 0;
    virtual void Slot20d89e80() = 0;
    virtual void Slot21d89e80() = 0;
    virtual void Slot22d89e80() = 0;
    virtual void Slot23d89e80() = 0;
    virtual void Slot24d89e80() = 0;
    virtual void Slot25d89e80() = 0;
    virtual void Slot26d89e80() = 0;
    virtual Sourced89e80* GetSourced89e80() = 0;
    char unknown[16];
    char name[12];
    int id;
    char tail[0x70];
};

struct Objectd89e80 : Prefixd89e80, Partd89e80 {
    char gap[0x30];
    Datad89e80* data;
};

struct Linkd89e80 {
    char unknown[16];
    Partd89e80* part;
};

extern "C" Datad89e80* Resolved89e80(Objectd89e80*);
extern "C" void Notifyd89e80(char*, const char*, void*);
extern "C" void Refreshd89e80(Objectd89e80*);
extern "C" const char Formatd89e80[];

void Functiond89e80(Linkd89e80* link);
