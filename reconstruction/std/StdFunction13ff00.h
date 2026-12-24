// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the instantiation follows its twin 0x11a640 (std/StdFunction11a640, same change); the bound class and the handler's return type differ.
// SPDX-License-Identifier: CC0-1.0
// SearchPage: EXE_RTTI
// StdFunction13ff00, Handler, Callable: GUESS(low)
#pragma once

#include <functional>

class __single_inheritance SearchPage;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b5b0a0, as its RTTI spells them: a member function of
// SearchPage without arguments, bound to an object. The object was passed to std::bind as a temporary value.
struct StdFunction13ff00
{
    using Handler = bool (SearchPage::*)();
    using Callable = std::_Binder<std::_Unforced, Handler, SearchPage*>;
};
