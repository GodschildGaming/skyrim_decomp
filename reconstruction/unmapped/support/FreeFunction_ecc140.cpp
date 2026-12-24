// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xecc140 Functionecc140
// Adapted bodies: none.
#include "FreeFunction_ecc140.h"

// Copy corresponding ranges of triples and paired data.
void Functionecc140(Blockecc140* dst, unsigned to, const Blockecc140* src, unsigned from, unsigned count)
{
    if (count) {
        unsigned bytes = count * 12;
        Copyecc140(dst->triples + to, bytes, src->triples + from, bytes);
        bytes = count * 8;
        Copyecc140(dst->pairs + to, bytes, src->pairs + from, bytes);
    }
}
