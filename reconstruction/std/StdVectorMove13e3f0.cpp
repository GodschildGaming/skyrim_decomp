// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x13e3f0 std::vector<VectorTarget13e3f0*>::_Move_from
// CI hash: 0x13e3f0 ?_Move_from@?$vector@PEAUVectorTarget13e3f0@@V?$allocator@PEAUVectorTarget13e3f0@@@std@@@std@@AEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z
// Adapted bodies: none.
#include "StdVectorMove13e3f0.h"

// Takes over the storage of another vector and leaves that one empty.
// noexcept: the library declares the member so.
template void std::vector<VectorTarget13e3f0*>::_Move_from(std::vector<VectorTarget13e3f0*>&&, std::true_type) noexcept;
