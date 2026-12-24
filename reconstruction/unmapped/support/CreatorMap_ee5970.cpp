// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xee5970 CreateByName_ee5970
// CI hash: 0xee5970 ?CreateByName_ee5970@@YAPEAUCreatedObject_ee5970@@PEBD@Z
// Adapted bodies: none.
#include "CreatorMap_ee5970.h"

// Creates the object registered under the name, or returns null.
CreatedObject_ee5970* CreateByName_ee5970(const char* a_name)
{
    CreatorMap_ee5970* const map = g_creatorMap_ee5970;
    const std::uint32_t bucket = map->HashName(a_name);
    CreatorEntry_ee5970* entry = map->buckets[bucket];
    while (entry) {
        if (map->IsEqual(a_name, entry->name)) {
            return entry->create();
        }
        entry = entry->next;
    }
    return nullptr;
}
