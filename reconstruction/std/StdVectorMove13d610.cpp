// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x13d610 std::vector<VectorTarget13d610*>::_Move_from
// CI hash: 0x13d610 ?_Move_from@?$vector@PEAUVectorTarget13d610@@V?$allocator@PEAUVectorTarget13d610@@@std@@@std@@AEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z
// Adapted bodies: none.
#include "StdVectorMove13d610.h"

// Takes over the storage of another vector and leaves that one empty.
// noexcept: the library declares the member so.
template void std::vector<VectorTarget13d610*>::_Move_from(std::vector<VectorTarget13d610*>&&, std::true_type) noexcept;
