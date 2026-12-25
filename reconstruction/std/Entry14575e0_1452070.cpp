// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original instantiations of a template from the compiler's standard headers; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1452070 std::_Uninitialized_move<Entry14575e0*, Entry14575e0*, ...>
// CI hash: 0x1452070 ??$_Uninitialized_move@PEAUEntry14575e0@@PEAU1@V?$allocator@UEntry14575e0@@@std@@@std@@YAPEAUEntry14575e0@@QEAU1@0PEAU1@AEAV?$allocator@UEntry14575e0@@@0@@Z
// 0x145fe30 std::_Uninitialized_move<Entry146e490*, Entry146e490*, ...>
// CI hash: 0x145fe30 ??$_Uninitialized_move@PEAUEntry146e490@@PEAU1@V?$allocator@UEntry146e490@@@std@@@std@@YAPEAUEntry146e490@@QEAU1@0PEAU1@AEAV?$allocator@UEntry146e490@@@0@@Z
// Adapted bodies: none.
#include "Entry14575e0_1452070.h"

// Moves a range of entries to new memory.
template Entry14575e0* std::_Uninitialized_move(Entry14575e0* const, Entry14575e0* const, Entry14575e0*, std::allocator<Entry14575e0>&);
template Entry146e490* std::_Uninitialized_move(Entry146e490* const, Entry146e490* const, Entry146e490*, std::allocator<Entry146e490>&);
