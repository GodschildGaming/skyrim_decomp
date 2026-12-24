// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione184d0, Record_e184d0, Point_e184d0, Retain_e184d0, Release_e184d0, unknown, kind, resource, flags, position, mode, value, x, y, z: GUESS(low)
#pragma once

struct Point_e184d0
{
    float x, y, z;
};

struct Record_e184d0
{
    unsigned char unknown[16];
    unsigned kind;
    void* resource;
    unsigned flags;
    Point_e184d0 position;
    unsigned mode;
    float value;
};

void Retain_e184d0(void*);
void Release_e184d0(void*);

Record_e184d0* Functione184d0(Record_e184d0* dst, const Record_e184d0* src);  // compared: 0xe184d0
