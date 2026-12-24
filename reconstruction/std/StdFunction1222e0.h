// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the instantiation follows its twin 0x11a640 (std/StdFunction11a640, same change); the bound class and the stored object type differ.
// SPDX-License-Identifier: CC0-1.0
// UI_bottomBar: EXE_RTTI
// StdFunction1222e0, Handler, Callable: GUESS(low)
#pragma once

#include <functional>

class __single_inheritance UI_bottomBar;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b58e68, as its RTTI spells them: a member function of
// UI_bottomBar without arguments, bound to an object. The object was passed to std::bind as a variable, which the reference records.
struct StdFunction1222e0
{
    using Handler = void (UI_bottomBar::*)();
    using Callable = std::_Binder<std::_Unforced, Handler, UI_bottomBar*&>;
};
