// Source exposure: binary-analysis (the pinned image listing); the template comes from the compiler's standard headers.
// Code origin: written after the merged unit of 0x12a610 (unmapped/support/StdFuncAssign12a610); another member of the same standard template is compared.
// SPDX-License-Identifier: CC0-1.0
// 0x12d470 std::function<>::function
// CI hash: 0x12d470 ??0?$function@$$A6AXPEAUStdFuncCtor12d470@@@Z@std@@QEAA@XZ
// Adapted bodies: none; the compared body comes from the standard template.
#include "StdFuncCtor12d470.h"

// Makes an empty function object: only the pointer to the stored callable is cleared.
template class std::function<void(StdFuncCtor12d470*)>;
