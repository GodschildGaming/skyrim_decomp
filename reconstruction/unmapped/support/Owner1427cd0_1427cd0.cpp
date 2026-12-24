// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1427cd0 std::vector<Entry1427cd0>::_Ucopy<Entry1427cd0*>
// Adapted bodies: none.
// CI hash: 0x1427cd0 ??$_Ucopy@PEAUEntry1427cd0@@@?$vector@UEntry1427cd0@@V?$allocator@UEntry1427cd0@@@std@@@std@@AEAAPEAUEntry1427cd0@@PEAU2@00@Z
#include "Owner1427cd0_1427cd0.h"

// Copies the entries in [first, last) into raw storage at dest, entry by entry, and returns the end of the copies.
template Entry1427cd0* std::vector<Entry1427cd0>::_Ucopy<Entry1427cd0*>(Entry1427cd0*, Entry1427cd0*, Entry1427cd0*);
