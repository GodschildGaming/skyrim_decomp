// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of std::function, adapted from the merged twin unmapped/support/StdFuncAssign12a610.cpp
// Adapted bodies: reconstruction/unmapped/support/StdFuncAssign12a610.cpp
// SPDX-License-Identifier: CC0-1.0
// 0x64ab40 std::function<void(BSPlatform::BNetResult, std::uint32_t)>::operator=
// CI hash: 0x64ab40 ??4?$function@$$A6AXW4BNetResult@BSPlatform@@I@Z@std@@QEAAAEAV01@AEBV01@@Z
#include "StdFuncAssign64ab40.h"

// Replaces the held callable with a copy of another one.
template class std::function<void(BSPlatform::BNetResult, std::uint32_t)>;
