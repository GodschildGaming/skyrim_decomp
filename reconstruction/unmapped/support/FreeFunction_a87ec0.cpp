// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xa87ec0 Functiona87ec0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_a87ec0.h"

// Returns sub00->text20, or kEmptya87ec0 when text20 is null.
const char* Functiona87ec0(const Obja87ec0* a_obj)
{
	// NOTE: original dereferences a_obj and sub00 without null checks before checking text20.
	const char* text = a_obj->sub00->text20;
	return (text != nullptr) ? text : kEmptya87ec0;
}
