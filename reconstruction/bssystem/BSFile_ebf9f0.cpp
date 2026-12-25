// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations and sibling names through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xebf9f0 BSFile_ebf9f0::PrepareBuffer
// CI hash: 0xebf9f0 ?PrepareBuffer@BSFile_ebf9f0@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSFile_ebf9f0.h"

// Gives an open file its buffer. A buffer for the whole file is filled at once.
void BSFile_ebf9f0::PrepareBuffer()
{
    if (file) {
        isGood = true;
        if (bufferAllocSize > 0 && !buffer) {
            ThreadTagScope_ebf9f0 scope(kFileBufferTag);
            const bool wholeFile = bufferAllocSize == kWholeFile;
            if (wholeFile) {
                bufferAllocSize = size();
            }
            AllocateBuffer(bufferAllocSize);
            if (wholeFile) {
                bufferReadSize = bufferAllocSize;
                pos = 0;
                if (ReadFile(buffer, bufferAllocSize) != bufferAllocSize) {
                    isGood = false;
                }
            }
        }
    } else {
        isGood = false;
    }
}
