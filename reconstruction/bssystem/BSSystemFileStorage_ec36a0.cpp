// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_2_o2.cpp:692
// 0xec36a0 BSSystemFileStorage::Write
// CI hash: 0xec36a0 ?Write@BSSystemFileStorage@@UEAA?AW4StorageResultec36a0@@_KPEBE@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSSystemFileStorage_ec36a0.h"

// NOTE: original quirk: after a partial write the next one starts at the size of the last piece, not at the sum of all pieces.
StorageResultec36a0 BSSystemFileStorage::Write(std::size_t a_numBytes, const unsigned char* a_bytes)
{
    if (unk30)
    {
        bool        stalled = false;
        std::size_t written = 0;
        while (a_numBytes != 0 && goodForRead && !stalled)
        {
            std::uint32_t error = attributes.Write(a_bytes + written, a_numBytes, &written);
            attributes.RecordError(error);
            goodForRead = error == 0;
            if (written == 0)
            {
                stalled = true;
            }
            a_numBytes -= written;
        }
        if (!goodForRead || stalled)
        {
            return StorageResultec36a0::kFailed;
        }
        return StorageResultec36a0::kNone;
    }
    return StorageResultec36a0::kNotOpen;
}
