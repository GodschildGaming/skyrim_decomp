// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// TESWorldSpace_310520: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// FindNearest310520, SearchNearest, Point310520, x, y, z, NearestSearch310520, position, firstDistance, first, secondDistance, second, stopped: GUESS(low)
#pragma once

#include <cfloat>
#include <cstdint>

struct Point310520
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NearestSearch310520
{
    Point310520 position;        // 00
    float       firstDistance;   // 0C
    void*       first;           // 10
    float       secondDistance;  // 18
    void*       second;          // 20
    bool        stopped;         // 28
};

// The functions pass this pointer on only. No data members: partial view of TESWorldSpace_310520.
class TESWorldSpace_310520
{
public:
    void SearchNearest(NearestSearch310520* a_search);  // callee at 0x313520
    void FindNearest310520(const Point310520* a_position, void** a_first, void** a_second);
};
