// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers, named there).
// Code origin: stamped as a twin of this author's own unit for 0xc2ed0 (skyrim/interface/FavoriteShoutHandler_c2ed0), same change; the class, the callee and the object come from this function's own listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// g_favoriteSpellHandler_20bc6b8: GUESS(low)
// 0xc2f80 g_favoriteSpellHandler_20bc6b8 (initializer)
// CI hash: 0xc2f80 ??__Eg_favoriteSpellHandler_20bc6b8@@YAXXZ
// Adapted bodies: the definition of the object, from its twin 0xc2ed0 (skyrim/interface/FavoriteShoutHandler_c2ed0.cpp).
#include "FavoriteSpellHandler_c2f80.h"

// Makes the handler of the favourite spells at start-up; the teardown at 0x17acc30 destroys it.
static FavoriteSpellHandler_c2f80 g_favoriteSpellHandler_20bc6b8;
