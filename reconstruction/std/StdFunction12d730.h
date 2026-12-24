// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the instantiation follows its twin 0x11a640 (std/StdFunction11a640, same change); the bound class differs.
// SPDX-License-Identifier: CC0-1.0
// UI_DialogYesNo: EXE_RTTI
// StdFunction12d730, Handler, Callable: GUESS(low)
#pragma once

#include <functional>

class __single_inheritance UI_DialogYesNo;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b59900, as its RTTI spells them: a member function of
// UI_DialogYesNo without arguments, bound to an object. The object was passed to std::bind as a temporary value.
struct StdFunction12d730
{
    using Handler = void (UI_DialogYesNo::*)();
    using Callable = std::_Binder<std::_Unforced, Handler, UI_DialogYesNo*>;
};
