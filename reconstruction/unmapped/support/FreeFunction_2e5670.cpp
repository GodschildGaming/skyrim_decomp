// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2e5670 Function2e5670
// Adapted bodies: none.
#include "FreeFunction_2e5670.h"

// Accept either eligible kind unless the candidate is flagged or explicitly excluded.
bool Function2e5670(const Candidate_2e5670* candidate, const Candidate_2e5670* excluded)
{
    return candidate && !(candidate->flags & 0x4020) &&
           (candidate->kind == g_firstKind_2e5670 || candidate->kind == g_secondKind_2e5670) &&
           candidate != excluded;
}
