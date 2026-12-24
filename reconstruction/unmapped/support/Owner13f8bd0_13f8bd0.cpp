// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13f8bd0 std::_Uninitialized_move_unchecked<Record13f8bd0*,Record13f8bd0*>
// Adapted bodies: none.
// CI hash: 0x13f8bd0 ??$_Uninitialized_move_unchecked@PEAURecord13f8bd0@@PEAU1@@std@@YAPEAURecord13f8bd0@@QEAU1@00@Z
#include "Owner13f8bd0_13f8bd0.h"

#include <memory>

// Move-constructs each record of [first, last) at dest onward and returns the end of the new records.
template Record13f8bd0* std::_Uninitialized_move_unchecked<Record13f8bd0*, Record13f8bd0*>(Record13f8bd0* const, Record13f8bd0* const, Record13f8bd0* const);
