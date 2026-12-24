// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the instantiation follows its twin 0x11a640 (std/StdFunction11a640, same change); the bound class differs.
// SPDX-License-Identifier: CC0-1.0
// SideBar: EXE_RTTI
// StdFunction134fb0, Handler, Callable: GUESS(low)
#pragma once

#include <functional>

class __single_inheritance SideBar;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b5a538, as its RTTI spells them: a member function of
// SideBar without arguments, bound to an object. The object was passed to std::bind as a temporary value.
struct StdFunction134fb0
{
    using Handler = void (SideBar::*)();
    using Callable = std::_Binder<std::_Unforced, Handler, SideBar*>;
};
