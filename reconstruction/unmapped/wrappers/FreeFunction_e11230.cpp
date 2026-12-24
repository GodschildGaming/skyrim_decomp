// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe11230 Functione11230
// CI hash: 0xe11230 ?Functione11230@@YAXPEAUBlocke11230@@PEBU1@@Z
// Adapted bodies: none
// Functione11230, Blocke11230, b0, b1, b2, b3: GUESS(low) STANDIN
#include "FreeFunction_e11230.h"

// Copies four consecutive bytes from source to destination
void Functione11230(Blocke11230* a_dst, const Blocke11230* a_src)
{
    a_dst->b0 = a_src->b0;
    a_dst->b1 = a_src->b1;
    a_dst->b2 = a_src->b2;
    a_dst->b3 = a_src->b3;
}
