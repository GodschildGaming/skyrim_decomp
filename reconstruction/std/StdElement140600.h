// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// StdElement140600: GUESS(low) STANDIN; only names this unit
// std::_Binder<std::_Unforced, bool (SearchPage::*)(), SearchPage*>: EXE_RTTI; from the table at 0x1b5b0a0
// SearchPageAction, SearchPageBinder: GUESS(low); our names for the types that the RTTI spells out
// guess: this step of the call is told from its two twins only by the order in which the compiler emits them
#pragma once

#include <functional>

#include "../unmapped/support/SearchPage_13faa0.h"

// The bound callable of the std::function table at 0x1b5b0a0, as its RTTI names it: a member function
// of the page that returns a bool, together with the page.
using SearchPageAction = bool (SearchPage::*)();
using SearchPageBinder = std::_Binder<std::_Unforced, SearchPageAction, SearchPage*>;

// An empty type that only names this unit; the templates are instantiated over the types above.
struct StdElement140600
{
};
