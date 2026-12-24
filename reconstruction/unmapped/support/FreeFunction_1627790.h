// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1627790, Entries_1627790, Container_1627790, methods, unknown, entries, g_methods_1627790, g_baseMethods_1627790, Finish_1627790: GUESS(low)
#pragma once

#include <vector>

using Entries_1627790 = std::vector<void*>;

struct Container_1627790 {
    const void* methods;
    char unknown[328];
    Entries_1627790 entries;
};

extern "C" const void* const g_methods_1627790[];
extern "C" const void* const g_baseMethods_1627790[];
extern "C" void Finish_1627790(Container_1627790*);

extern "C" void Function1627790(Container_1627790* object);  // compared: 0x1627790
