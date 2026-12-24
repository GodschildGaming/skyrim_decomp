// Source exposure: mixed (the pinned image listing; the shared region point list header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x25a500 TESRegionPointList::GetMinX
// CI hash: 0x25a500 ?GetMinX@TESRegionPointList@@QEBAMXZ
// 0x25a550 TESRegionPointList::GetMaxX
// CI hash: 0x25a550 ?GetMaxX@TESRegionPointList@@QEBAMXZ
// 0x25a5a0 TESRegionPointList::GetMinY
// CI hash: 0x25a5a0 ?GetMinY@TESRegionPointList@@QEBAMXZ
// 0x25a5f0 TESRegionPointList::GetMaxY
// CI hash: 0x25a5f0 ?GetMaxY@TESRegionPointList@@QEBAMXZ
#include "TESRegionPointList_25a500.h"

#include <cfloat>

// Returns the cached smallest x, or finds it among the points while the cache is unset.
float TESRegionPointList::GetMinX() const
{
    float result = FLT_MAX;
    if (minX < result) {
        return minX;
    }
    const TESRegionPointList* node = this;
    do {
        const TESRegionPoint* point = node->m_item;
        if (!point) {
            return result;
        }
        node = node->m_pkNext;
        result = result < point->x ? result : point->x;
    } while (node);
    return result;
}

// Returns the cached largest x, or finds it among the points while the cache is unset.
float TESRegionPointList::GetMaxX() const
{
    float result = -FLT_MAX;
    if (maxX > result) {
        return maxX;
    }
    const TESRegionPointList* node = this;
    do {
        const TESRegionPoint* point = node->m_item;
        if (!point) {
            return result;
        }
        node = node->m_pkNext;
        result = result > point->x ? result : point->x;
    } while (node);
    return result;
}

// Returns the cached smallest y, or finds it among the points while the cache is unset.
float TESRegionPointList::GetMinY() const
{
    float result = FLT_MAX;
    if (minY < result) {
        return minY;
    }
    const TESRegionPointList* node = this;
    do {
        const TESRegionPoint* point = node->m_item;
        if (!point) {
            return result;
        }
        node = node->m_pkNext;
        result = result < point->y ? result : point->y;
    } while (node);
    return result;
}

// Returns the cached largest y, or finds it among the points while the cache is unset.
float TESRegionPointList::GetMaxY() const
{
    float result = -FLT_MAX;
    if (maxY > result) {
        return maxY;
    }
    const TESRegionPointList* node = this;
    do {
        const TESRegionPoint* point = node->m_item;
        if (!point) {
            return result;
        }
        node = node->m_pkNext;
        result = result > point->y ? result : point->y;
    } while (node);
    return result;
}
