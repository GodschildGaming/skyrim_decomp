// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139b8d0 Function139b8d0
// Adapted bodies: none.
#include "FreeFunction_139b8d0.h"

// Destroy both parts of each active item and clear the list.
void Function139b8d0(List_139b8d0* list)
{
    if (list->begin == list->end) {
        for (std::uint64_t i = 0; i < list->count; ++i) {
            destroy_139b8d0(&list->local[i].second);
            destroy_139b8d0(&list->local[i].first);
        }
    } else {
        auto end = list->end;
        for (auto item = list->begin; item != end; ++item) {
            if (item) {
                destroy_139b8d0(&item->second);
                destroy_139b8d0(&item->first);
            }
        }
        list->end = list->begin;
    }
    list->count = 0;
}
