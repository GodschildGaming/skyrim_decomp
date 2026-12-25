// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x594ac0 Function594ac0
// Adapted bodies: none.
#include "FreeFunction_594ac0.h"

// Send two callbacks for the same request before releasing its payload.
void Function594ac0(void*, Request594ac0 request)
{
    send594ac0(dispatcher594ac0, 3, {first594ac0, 0}, request.id);
    send594ac0(dispatcher594ac0, 3, {second594ac0, 0}, request.id);
}
