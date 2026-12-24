// Source exposure: mixed (the pinned image listing; the merged string header, whose bodies come from the sibling fo4-private).
// Code origin: an explicit instantiation of the compiler's standard header template; the string copy it inlines is adapted from the sibling body, in the merged bscore/BSStringT_10c5b0.
// SPDX-License-Identifier: CC0-1.0
// StringConstruct118830, String: GUESS(low); names the unit and the string type of the merged header
// BSStringT, DynamicMemoryManagementPol: SIBLING(fo4-private@1b765c70, author-permission); the inlined copy constructor, through the merged bscore/BSStringT_10c5b0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
#pragma once

#include <memory>

#include "../bscore/BSStringT_10c5b0.h"

// The string that is built in place.
struct StringConstruct118830
{
    using String = BSStringT<char, -1, DynamicMemoryManagementPol>;
};
