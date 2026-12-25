// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x128ee90 Function128ee90
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_128ee90.h"

// Dispatches to Helper15a983a when a_selector is non-zero, otherwise Helper15a9834.
void Function128ee90(void* a_first, void* a_second, std::uint8_t a_selector)
{
	if (a_selector != 0u) {
		Helper15a983a(a_first, a_second);
	} else {
		Helper15a9834(a_first, a_second);
	}
}
