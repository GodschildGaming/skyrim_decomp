// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x122420 std::vector<VectorElement11cb40>::_Ucopy<VectorElement11cb40*>
// CI hash: 0x122420 ??$_Ucopy@PEAUVectorElement11cb40@@@?$vector@UVectorElement11cb40@@V?$allocator@UVectorElement11cb40@@@std@@@std@@AEAAPEAUVectorElement11cb40@@PEAU2@00@Z
// Adapted bodies: none.
#include "StdVectorCopy122420.h"

// Copies a range of elements into new storage and returns the end of the copies.
// guess: which of the three equal members this address is; it is taken from the functions around it.
template VectorElement11cb40* std::vector<VectorElement11cb40>::_Ucopy<VectorElement11cb40*>(VectorElement11cb40*, VectorElement11cb40*, VectorElement11cb40*);
