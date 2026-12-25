// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vector_56f350, x, y, z, Source_56f350, prefix, direction, scale, position, Data_56f350, Target_56f350, tag, data, Query_56f350, flags, delta, distanceSquared, Flags_56f350, Evaluate_56f350, query, Function56f350, source, target: GUESS(low)
#pragma once

struct Vector_56f350
{
    float x, y, z;
};

struct Source_56f350
{
    char prefix[8];
    Vector_56f350 direction;
    float scale;
    Vector_56f350 position;
};

struct Data_56f350
{
    char prefix[0x28];
    Vector_56f350 position;
};

struct Target_56f350
{
    unsigned tag;
    Data_56f350 data;
};

struct Query_56f350
{
    unsigned flags;
    Vector_56f350 direction;
    Vector_56f350 delta;
    float distanceSquared;
    float scale;
};

extern unsigned Flags_56f350;
bool Evaluate_56f350(Query_56f350* query, Data_56f350* data);

bool Function56f350(const Source_56f350* source, Target_56f350* target);
