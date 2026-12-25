// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x34c390 Function34c390
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_34c390.h"

// Returns true if the string from a_offset contains an even count of at least two double quotes.
bool Function34c390(const char* a_str, int a_offset)
{
	int         count = 0;
	const char* p = &a_str[a_offset];
	char        ch = a_str[a_offset];
	while (ch != '\0') {
		if (ch == '"') {
			++count;
		}
		++p;
		ch = *p;
	}
	return count >= 2 && (count % 2) == 0;
}
