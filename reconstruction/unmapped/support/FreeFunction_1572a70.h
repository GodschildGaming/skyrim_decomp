// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1572a70, Point1572a70, Range1572a70, Base1572a70, g_type1572a70, g_registry1572a70, Submit1572a70, x, y, z, type, start, end, low, high: GUESS(low)
#pragma once

struct Point1572a70
{
    float x, y, z;
};

struct Base1572a70
{
    const void* type;
    ~Base1572a70();
};

extern const char g_type1572a70[];

struct Range1572a70 : Base1572a70
{
    Point1572a70 start;
    Point1572a70 end;
    float low;
    float high;
    Range1572a70(const Point1572a70& a, const Point1572a70& b, float minimum, float maximum)
        : Base1572a70{g_type1572a70}, start{a.x, a.y, a.z}, end{b.x, b.y, b.z},
          low(minimum), high(maximum)
    {}
};

extern char g_registry1572a70[];
extern void Submit1572a70(void*, Range1572a70*, void*, void*, void*);

void Function1572a70(void* owner, const Point1572a70& start, const Point1572a70& end, float low, float high, void* context, void* output);
