// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x138fd70 std::_Uninitialized_move_unchecked<Record138fd70*,Record138fd70*>
// Adapted bodies: none.
// CI hash: 0x138fd70 ??$_Uninitialized_move_unchecked@PEAURecord138fd70@@PEAU1@@std@@YAPEAURecord138fd70@@QEAU1@00@Z
#include "Owner138fd70_138fd70.h"

#include <memory>

// Move-constructs each record of [first, last) at dest onward and returns the end of the new records.
template Record138fd70* std::_Uninitialized_move_unchecked<Record138fd70*, Record138fd70*>(Record138fd70* const, Record138fd70* const, Record138fd70* const);
