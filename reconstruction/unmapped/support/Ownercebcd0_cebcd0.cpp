// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xcebcd0 Ownercebcd0::Functioncebcd0
// CI hash: 0xcebcd0 ?Functioncebcd0@Ownercebcd0@@QEBA?AUIteratorcebcd0@@XZ
// Adapted bodies: none.
#include "Ownercebcd0_cebcd0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorcebcd0 Ownercebcd0::Functioncebcd0() const
{
    if (count == 0) {
        return Iteratorcebcd0(nullptr);
    }
    return Iteratorcebcd0(data);
}
