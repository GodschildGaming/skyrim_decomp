// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x310520 TESWorldSpace_310520::FindNearest310520
// CI hash: 0x310520 ?FindNearest310520@TESWorldSpace_310520@@QEAAXPEBUPoint310520@@PEAPEAX1@Z
// Adapted bodies: none.
#include "TESWorldSpace_310520.h"

// Finds the nearest object of each of the two kinds to the position.
void TESWorldSpace_310520::FindNearest310520(const Point310520* a_position, void** a_first, void** a_second)
{
    NearestSearch310520 search;
    search.position.x = a_position->x;
    search.position.y = a_position->y;
    search.position.z = a_position->z;
    search.firstDistance = FLT_MAX;
    search.first = nullptr;
    search.secondDistance = FLT_MAX;
    search.second = nullptr;
    search.stopped = false;
    SearchNearest(&search);
    *a_first = search.first;
    *a_second = search.second;
}
