// Source exposure: binary-analysis (the pinned image listing). The map is the compiler's standard library template.
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x1110d0 MapOwner1110d0::Erase
// CI hash: 0x1110d0 ?Erase@MapOwner1110d0@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVObject1110d0@@@std@@@std@@@std@@@std@@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVObject1110d0@@@std@@@std@@@std@@@3@@Z
#include "MapOwner1110d0.h"

// Removes one entry from the shared map and returns the position after it. The object itself is not used.
MapOwner1110d0::Map::iterator MapOwner1110d0::Erase(Map::const_iterator a_where)
{
    return map_369ad10.erase(a_where);
}
