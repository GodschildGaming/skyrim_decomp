// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec1f20 Functionec1f20
// Adapted bodies: none.
#include "FreeFunction_ec1f20.h"

// Invokes gCallback_ec1f20 on nodes08[a_row]->items00[a_col] when nodes08[a_row] is non-null.
void Functionec1f20(const Table_ec1f20* a_table, std::uint32_t a_row, std::uint32_t a_col)
{
    Node_ec1f20* node = a_table->nodes08[a_row];
    if (node != nullptr) {
        gCallback_ec1f20(node->items00[a_col]);
    }
}
