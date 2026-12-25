// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x135a60 std::vector<VectorElement135a60>::emplace_back<const VectorElement135a60&>
// CI hash: 0x135a60 ??$emplace_back@AEBUVectorElement135a60@@@?$vector@UVectorElement135a60@@V?$allocator@UVectorElement135a60@@@std@@@std@@QEAAXAEBUVectorElement135a60@@@Z
// 0x135a80 std::vector<VectorElement135a60>::push_back
// CI hash: 0x135a80 ?push_back@?$vector@UVectorElement135a60@@V?$allocator@UVectorElement135a60@@@std@@@std@@QEAAXAEBUVectorElement135a60@@@Z
// Adapted bodies: none.
#include "VectorElement135a60.h"

// Emits every member; the two listed above are compared. Either could be the other: their code is the same.
template class std::vector<VectorElement135a60>;
