// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9321c0 RecordArray9321c0::ConstructItems
// CI hash: 0x9321c0 ?ConstructItems@RecordArray9321c0@@QEAAXII@Z
// Adapted bodies: none
#include "RecordArray9321c0.h"

#include <new>

// Constructs a run of records in storage that the array has already.
void RecordArray9321c0::ConstructItems(std::uint32_t a_first, std::uint32_t a_count)
{
    Record9321c0* record = data + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (record) Record9321c0;
        ++record;
    }
}
