// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x7ae890.
// SPDX-License-Identifier: CC0-1.0
// 0x692720 Actor_692720::Function692720
// CI hash: 0x692720 ?Function692720@Actor_692720@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x7ae890 (skyrim/controls/PlayerControls_7ae890)
#include "Actor_692720.h"

// Returns the movement speed for the arguments two and one.
float Actor_692720::Function692720() const
{
    return GetMovementSpeed(2, 1);
}
