// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x1371b0 std::vector<VectorTarget1371b0*>::_Move_from
// CI hash: 0x1371b0 ?_Move_from@?$vector@PEAUVectorTarget1371b0@@V?$allocator@PEAUVectorTarget1371b0@@@std@@@std@@AEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z
// Adapted bodies: none.
#include "StdVectorMove1371b0.h"

// Takes over the storage of another vector and leaves that one empty.
// noexcept: the library declares the member so.
template void std::vector<VectorTarget1371b0*>::_Move_from(std::vector<VectorTarget1371b0*>&&, std::true_type) noexcept;
