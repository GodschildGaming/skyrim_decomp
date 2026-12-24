// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the instantiation follows its twin 0x11a640 (std/StdFunction11a640, same change); the bound class and the stored object type differ.
// SPDX-License-Identifier: CC0-1.0
// Options: EXE_RTTI
// StdFunction1223d0, Handler, Callable: GUESS(low)
#pragma once

#include <functional>

class __single_inheritance Options;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b58f50, as its RTTI spells them: a member function of
// Options without arguments, bound to an object. The object was passed to std::bind as a variable, which the reference records.
struct StdFunction1223d0
{
    using Handler = void (Options::*)();
    using Callable = std::_Binder<std::_Unforced, Handler, Options*&>;
};
