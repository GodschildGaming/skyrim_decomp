// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xe46da0 Functione46da0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_e46da0.h"

// Decrements count08 if it is non-zero and the last 16-bit element is zero.
void Functione46da0(Obje46da0* a_buf)
{
	const std::size_t count = a_buf->count08;
	if (count != 0u && a_buf->data00[count - 1u] == 0u) {
		a_buf->count08 = count - 1u;
	}
}
