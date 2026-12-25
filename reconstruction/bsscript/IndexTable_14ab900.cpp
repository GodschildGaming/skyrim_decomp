// Source exposure: mixed (the pinned image listing; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14ab900 IndexTable_14ab900::WriteIndex
// CI hash: 0x14ab900 ?WriteIndex@IndexTable_14ab900@@QEBA_NIAEAVBSStorage@@@Z
// Adapted bodies: none.
#include "IndexTable_14ab900.h"

// Saves an index in the size of this table and returns whether that worked.
bool IndexTable_14ab900::WriteIndex(std::uint32_t a_index, BSStorage& a_storage) const
{
    // NOTE: original quirk: with any other size nothing is written, yet it counts as done.
    bool written = true;
    switch (indexSize) {
    case kShort:
        written = a_storage.Write9bb300(static_cast<std::uint16_t>(a_index)) == BSStorage::ErrorCode::kSuccess;
        break;
    case kLong:
        written = a_storage.Write9b0ce0(a_index) == BSStorage::ErrorCode::kSuccess;
        break;
    }
    return written;
}
