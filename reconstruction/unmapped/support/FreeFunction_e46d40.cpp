// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xe46d40 Functione46d40
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_e46d40.h"

// Strips trailing carriage-return and line-feed code units from a UTF-16 string buffer.
void Functione46d40(WideStrE46d40* a_str)
{
	std::int32_t len = static_cast<std::int32_t>(a_str->len08);
	if (len > 0 && a_str->data00[len - 1] == 0u) {
		--len;
	}
	for (std::int32_t i = len - 1; i >= 0; --i) {
		const std::uint16_t ch = a_str->data00[i];
		if (ch != 0x0Au && ch != 0x0Du) {
			break;
		}
		--a_str->len08;
		a_str->data00[i] = 0u;
	}
}
