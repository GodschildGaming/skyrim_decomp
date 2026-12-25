// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x407030 Owner_407030::~Owner_407030
// Adapted bodies: none
#include "FreeFunction_407030.h"

// Resets count, releases buf through g_memMgr_407030 if non-null, drains and deletes every item in list, and destroys list.
Owner_407030::~Owner_407030()
{
    // NOTE: original destructor dereferences list.head without a null check while list.size != 0.
    count = 0;
    BufElem_407030* ptr = buf;
    if (ptr != nullptr) {
        delete ptr;
    }
    buf = nullptr;

    while (list.size != 0) {
        Item_407030* item = list.PopFront();
        delete item;
    }
}
