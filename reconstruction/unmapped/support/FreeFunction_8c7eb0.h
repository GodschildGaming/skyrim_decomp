// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8c7eb0, Point_8c7eb0, Search_8c7eb0, Radius_8c7eb0, GetPoint_8c7eb0, DistanceSquared_8c7eb0, Reset_8c7eb0, Accept_8c7eb0, coordinates, reserved, center, state: GUESS(low)
#pragma once

struct Point_8c7eb0 {
    double coordinates[3];
};

struct Search_8c7eb0 {
    unsigned char reserved[16];
    Point_8c7eb0 center;
    void* state;
};

extern "C" {
    extern float Radius_8c7eb0;
    void GetPoint_8c7eb0(void*, Point_8c7eb0*);
    float DistanceSquared_8c7eb0(Point_8c7eb0*, Point_8c7eb0*);
    void Reset_8c7eb0(void**);
    bool Accept_8c7eb0(void**, Point_8c7eb0*);
}

bool Function8c7eb0(Search_8c7eb0* search, void* object);
