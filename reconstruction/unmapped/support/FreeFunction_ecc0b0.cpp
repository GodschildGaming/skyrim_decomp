// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xecc0b0 Functionecc0b0
// Adapted bodies: none.
#include "FreeFunction_ecc0b0.h"

// Copy matching ranges in both parallel arrays.
void Functionecc0b0(Arrays_ecc0b0* arrays, unsigned dest, unsigned source, unsigned count)
{
    if (source != dest && count) {
        const unsigned tripleBytes = count * sizeof(Triple_ecc0b0);
        Copy_ecc0b0(arrays->triples + dest, tripleBytes, arrays->triples + source, tripleBytes);
        const unsigned valueBytes = count * sizeof(*arrays->values);
        Copy_ecc0b0(arrays->values + dest, valueBytes, arrays->values + source, valueBytes);
    }
}
