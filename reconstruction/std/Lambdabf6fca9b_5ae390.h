// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc, in the form of the merged unit unmapped/support/Owner125a980_125a980 (0x125a980); the callable is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambdabf6fca9b: GUESS(low) STANDIN; a lambda, named after the first 8 characters of its RTTI name hash
// Run: GUESS(low); the work of the lambda
#pragma once

#include <functional>

// The callable of the table at 0x18f37e0: a lambda without captures and without parameters. The merged
// StdEmptyCallableCopyMove.cpp has it as CallableTable18f37e0, without a call operator and private to that file.
struct Lambdabf6fca9b
{
    void Run() const;  // callee at 0x5ad830, declared only

    // noexcept: the exception data of 0x5ae390 has a terminate state over the call
    void operator()() const noexcept { Run(); }
};
