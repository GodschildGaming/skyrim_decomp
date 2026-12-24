// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables).
// Code origin: original explicit instantiation of the standard library's std::_Func_impl_no_alloc constructor; the callable's type comes from std/StdCallableCopyMove1.h.
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc: the toolchain's own <functional>
// StdCallableConstruct_112890: GUESS(low); the unit's name
#pragma once

#include "StdCallableCopyMove1.h"

// Names the unit; the function is a constructor of the std::_Func_impl_no_alloc instance for the table at 0x1b58078.
struct StdCallableConstruct_112890
{
};
