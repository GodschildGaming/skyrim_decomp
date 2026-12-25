// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed5cd0 LooseFileStream_ed5cd0::DoClose
// CI hash: 0xed5cd0 ?DoClose@LooseFileStream_ed5cd0@@UEAAXXZ
// Adapted bodies: none
#include "LooseFileStream_ed5cd0.h"

// Ends the pending work of the stream and puts a closed file in place of the open one.
void LooseFileStream_ed5cd0::DoClose()
{
    Functioned5900();
    file = BSSystemFile_ed5cd0();
}
