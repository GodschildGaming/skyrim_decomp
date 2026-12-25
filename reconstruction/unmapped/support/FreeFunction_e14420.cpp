// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xe14420 Functione14420
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_e14420.h"

// Maps an integer code in 0..6 to its signed result value.
int Functione14420(int a_index)
{
	switch (a_index) {
	case 0:
		return 15;
	case 1:
		return 2;
	case 2:
		return 1;
	case 4:
		return -1;
	case 5:
		return -2;
	case 6:
		return -15;
	default:
		return 0;
	}
}
