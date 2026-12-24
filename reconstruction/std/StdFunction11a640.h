// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; explicit instantiation of the standard library's std::function constructor over a std::bind result. The form of the
// callable's declaration follows this author's own unit for 0x11bb00 (pull request 3807).
// SPDX-License-Identifier: CC0-1.0
// UI_detailsPage: EXE_RTTI
// StdFunction11a640, Handler, Callable: GUESS(low)
#pragma once

#include <functional>

class __single_inheritance UI_detailsPage;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b58418, as its RTTI spells them: a member function of
// UI_detailsPage without arguments, bound to an object. The object was passed to std::bind as a temporary value.
struct StdFunction11a640
{
    using Handler = void (UI_detailsPage::*)();
    using Callable = std::_Binder<std::_Unforced, Handler, UI_detailsPage*>;
};
