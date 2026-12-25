// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x38ea50 Function38ea50
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_38ea50.h"

// Clears state20 and forwards &inner08 with 0 to Helper20d150.
void Function38ea50(Obj38ea50* a_obj)
{
	a_obj->state20 = 0u;
	Helper20d150(&a_obj->inner08, 0u);
}
