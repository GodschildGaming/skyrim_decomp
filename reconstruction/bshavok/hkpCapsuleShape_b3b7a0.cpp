// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb3b7a0 hkpCapsuleShape_b3b7a0::GetSupportingVertices
// CI hash: 0xb3b7a0 ?GetSupportingVertices@hkpCapsuleShape_b3b7a0@@QEBAXPEBGHPEATIndexedVector@1@@Z
// Adapted bodies: none.
#include "hkpCapsuleShape_b3b7a0.h"

#include <intrin.h>

// Copies out the end point each id stands for. An id is the byte offset of the point from the
// first one, and it is written into the last lane of the copy.
void hkpCapsuleShape_b3b7a0::GetSupportingVertices(const std::uint16_t* a_ids, std::int32_t a_count, IndexedVector* a_verticesOut) const
{
    for (std::int32_t i = a_count - 1; i >= 0; --i) {
        const std::uint32_t id = *a_ids++;
        const auto* vertex = reinterpret_cast<const hkVector4*>(reinterpret_cast<const std::uint8_t*>(&vertexA) + id);
        // The four lanes of a vertex are copied as one aligned vector.
        _mm_store_ps(a_verticesOut->value.quad, _mm_load_ps(vertex->quad));
        a_verticesOut->index[3] = id | kIndexTag;
        ++a_verticesOut;
    }
}
