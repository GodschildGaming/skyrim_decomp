// Source exposure: binary-analysis (the pinned image listing). The map is the compiler's standard library template.
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1110d0 (unmapped/support/MapOwner1110d0) with another map.
// Adapted bodies: the compared body, from its twin 0x1110d0 (unmapped/support/MapOwner1110d0)
// SPDX-License-Identifier: CC0-1.0
// 0x1249b0 MapOwner1249b0::Erase
// CI hash: 0x1249b0 ?Erase@MapOwner1249b0@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@@std@@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@@3@@Z
#include "MapOwner1249b0.h"

// Removes one entry from the shared map and returns the position after it. The object itself is not used.
MapOwner1249b0::Map::iterator MapOwner1249b0::Erase(Map::const_iterator a_where)
{
    return map_369ae40.erase(a_where);
}
