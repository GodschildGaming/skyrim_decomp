// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe334f0 Functione334f0
// Adapted bodies: none.
#include "FreeFunction_e334f0.h"

// Check whether the adjusted position lies inside the selected nonempty region.
bool Functione334f0(const Cursore334f0* cursor, float offset)
{
    if (cursor->indexe334f0 >= cursor->counte334f0)
        return false;

    auto region = cursor->regionse334f0[cursor->indexe334f0];
    bool compact = region->flagse334f0 < 0;
    if (!(compact ? region->compacte334f0.widthe334f0 : region->fulle334f0.widthe334f0) ||
        !(compact ? region->compacte334f0.heighte334f0 : region->fulle334f0.heighte334f0))
        return false;

    int height = compact ? region->compacte334f0.heighte334f0 : region->fulle334f0.heighte334f0;
    float position = cursor->positione334f0 - cursor->origine334f0 + biase334f0;
    float start = region->starte334f0 + offset;
    return position >= start && height + start > position;
}
