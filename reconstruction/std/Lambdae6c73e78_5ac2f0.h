// Source exposure: mixed (pinned image listing; the image's RTTI and std::function tables).
// Code origin: an explicit instantiation of a standard library constructor, written after std/StdCallableSlots1.cpp.
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc: the toolchain's own <functional>
// Lambdae6c73e78: EXE_RTTI; declared in the included header
#pragma once

#include "../unmapped/support/Lambdae6c73e78_5ae190.h"

// The holder of the callable of the std::function table at 0x18f37a8; its constructor moves the callable in.
extern template std::_Func_impl_no_alloc<Lambdae6c73e78, void, BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&>::
    _Func_impl_no_alloc(Lambdae6c73e78&&);  // compared: 0x5ac2f0
