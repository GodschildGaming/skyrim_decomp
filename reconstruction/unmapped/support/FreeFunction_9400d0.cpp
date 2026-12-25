// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9400d0 Function9400d0
// Adapted bodies: none.
#include "FreeFunction_9400d0.h"

// Break equal names by rank and then by link address.
static inline int compare9400d0(Record9400d0* const* left, Record9400d0* const* right)
{
    const char* rightName = name9400d0(*right);
    const char* leftName = name9400d0(*left);
    int order = std::strcmp(leftName, rightName);
    if (!order) {
        auto* a = (*left)->link;
        auto* b = (*right)->link;
        if (a->item->rank < b->item->rank)
            order = -1;
        else if (a->item->rank > b->item->rank)
            order = 1;
        else if (a < b)
            order = -1;
        else if (a > b)
            order = 1;
    }
    return order;
}

// Order records by name, then rank and link address, reversing for descending order.
int Function9400d0(const bool* ascending, Record9400d0* const* left, Record9400d0* const* right)
{
    int order = compare9400d0(left, right);
    if (!*ascending)
        order = -order;
    return order;
}
