// Source exposure: binary-analysis (the pinned image listing). The map is the compiler's standard library template.
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1110d0 (unmapped/support/MapOwner1110d0) with another map.
// Adapted bodies: the compared body, from its twin 0x1110d0 (unmapped/support/MapOwner1110d0)
// SPDX-License-Identifier: CC0-1.0
// 0x114bc0 MapOwner114bc0::Erase
// CI hash: 0x114bc0 ?Erase@MapOwner114bc0@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@std@@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@3@@Z
#include "MapOwner114bc0.h"

// Removes one entry from the shared map and returns the position after it. The object itself is not used.
MapOwner114bc0::Map::iterator MapOwner114bc0::Erase(Map::const_iterator a_where)
{
    return map_369ad38.erase(a_where);
}
