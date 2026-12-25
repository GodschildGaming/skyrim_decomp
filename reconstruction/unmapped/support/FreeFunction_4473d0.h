// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4473d0, Point4473d0, Entity4473d0, Context4473d0, Lookup4473d0, x, y, prefix, position, key, first, second, current, entity, extra, valid, point, radius, radiusSquared, distanceSquared: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point4473d0 {
    float x;
    float y;
};

struct Entity4473d0 {
    char prefix[84];
    Point4473d0 position;
};

struct Context4473d0 {
    void* key;
    void* first;
    void* second;
    void* current;
    Entity4473d0* entity;
    void* extra;
    bool valid;
    Point4473d0* point;
    float radius;
    float radiusSquared;
    float distanceSquared;
};

void* Lookup4473d0(void*);

Context4473d0* Function4473d0(Context4473d0* context, void* first, void* second, void* key,
    void* extra, float radius, Point4473d0* point, Entity4473d0* entity);
