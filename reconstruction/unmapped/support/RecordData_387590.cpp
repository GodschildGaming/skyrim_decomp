// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x387590 RecordData_387590::Load387590
// CI hash: 0x387590 ?Load387590@RecordData_387590@@QEAAXPEAVTESFile@@@Z
// Adapted bodies: none.
#include "RecordData_387590.h"

#include <cstdlib>

// Reads the block when the file is at it and puts the first two numbers into this machine's byte order.
void RecordData_387590::Load387590(TESFile* a_file)
{
    if (a_file && a_file->GetTESChunkID() == kDataTag) {
        a_file->ReadData(this, sizeof(RecordData_387590));
        if (a_file->bigEndian) {
            // NOTE: original quirk: the third number stays as it is.
            // The file holds the numbers in the other byte order.
            first = _byteswap_ulong(first);
            second = _byteswap_uint64(second);  // the same for the longer number
        }
    }
}
