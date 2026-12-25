// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; same form as this author's own unit for 0xaaed20, which is not merged yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaaedb0 hkOstream_aaedb0::hkOstream_aaedb0
// CI hash: 0xaaedb0 ??0hkOstream_aaedb0@@QEAA@PEAU?$hkArray@D@@@Z
// Adapted bodies: none.
#include "hkOstream_aaedb0.h"

// Creates a stream over a new writer for the given array.
hkOstream_aaedb0::hkOstream_aaedb0(hkArray<char>* a_array)
{
    writer = new hkArrayStreamWriter(a_array, hkArrayStreamWriter::kUnk01);
}
