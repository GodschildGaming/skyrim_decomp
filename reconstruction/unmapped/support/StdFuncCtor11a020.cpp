// Source exposure: binary-analysis (the pinned image listing); the template comes from the compiler's standard headers.
// Code origin: written after the merged unit of 0x12a610 (unmapped/support/StdFuncAssign12a610); another member of the same standard template is compared.
// SPDX-License-Identifier: CC0-1.0
// 0x11a020 std::function<>::function
// CI hash: 0x11a020 ??0?$function@$$A6AXPEAUStdFuncCtor11a020@@@Z@std@@QEAA@XZ
// Adapted bodies: none; the compared body comes from the standard template.
#include "StdFuncCtor11a020.h"

// Makes an empty function object: only the pointer to the stored callable is cleared.
template class std::function<void(StdFuncCtor11a020*)>;
