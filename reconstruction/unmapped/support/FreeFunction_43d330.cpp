// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x43d330 Function43d330
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_43d330.h"

// Maps an integer code in 0..6 to its remapped value, or 0 otherwise.
int Function43d330(int a_index)
{
	int result = 0;
	switch (a_index) {
	case 0:
		result = 1;
		break;
	case 6:
		result = 2;
		break;
	case 1:
		result = 3;
		break;
	case 2:
		result = 5;
		break;
	case 3:
		result = 4;
		break;
	case 4:
		result = 6;
		break;
	case 5:
		result = 7;
		break;
	default:
		break;
	}
	return result;
}
