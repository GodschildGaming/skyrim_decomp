// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x606720 Function606720
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_606720.h"

// Clears gInstance606720 and releases the previous pointer via Helper963370 if non-null.
void Function606720()
{
	void* instance = gInstance606720;
	if (instance != nullptr) {
		gInstance606720 = nullptr;
		Helper963370(instance);
	}
}
