// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x7820a0 Function7820a0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_7820a0.h"

// Returns true if a_key is present in its hash bucket chain.
bool Function7820a0(const Table7820a0* a_table, const Key7820a0* a_key)
{
	const BucketNode7820a0* node = a_table->bucketsB0[a_key->bucket04];
	if (node == nullptr) {
		return false;
	}
	do {
		if (node->key00 == a_key) {
			break;
		}
		node = node->next08;
	} while (node != nullptr);
	return node != nullptr;
}
