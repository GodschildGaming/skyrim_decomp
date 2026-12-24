// Source exposure: binary-analysis (the pinned image listing; the image's RTTI and std::function tables).
// Code origin: explicit instantiation of the standard library's std::_Invoker_ret<void, true>::_Call, in the form of this author's own unit for 0x112870, not published yet; the callable's type comes from std/StdCallableCopyMove1.h.
// SPDX-License-Identifier: CC0-1.0
// std::_Invoker_ret<void, true>::_Call: the toolchain's own <functional>
// StdCallableInvokerRet: GUESS(low); the unit's name
#pragma once

#include "StdCallableCopyMove1.h"

// Names the unit; the function is an instance of std::_Invoker_ret<void, true>::_Call.
struct StdCallableInvokerRet
{
};
