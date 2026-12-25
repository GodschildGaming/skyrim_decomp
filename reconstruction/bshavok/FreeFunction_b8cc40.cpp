// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_1_o2.cpp:680
// 0xb8cc40 RoundUpBlockSizeb8cc40
// CI hash: 0xb8cc40 ?RoundUpBlockSizeb8cc40@@YAHH@Z
// Adapted bodies: the list of block sizes follows constSizeToRow in the cited text of momusdigital/f4_decomp@ac7151ed (CC0-1.0); this function returns the size, not its row.
#include "FreeFunction_b8cc40.h"

// Rounds a size up to the next block size of the memory pools; a size above the largest block stays as it is.
int RoundUpBlockSizeb8cc40(int a_size)
{
    if (a_size <= 16) {
        return 16;
    }
    if (a_size <= 32) {
        return 32;
    }
    if (a_size <= 48) {
        return 48;
    }
    if (a_size <= 64) {
        return 64;
    }
    if (a_size <= 96) {
        return 96;
    }
    if (a_size <= 128) {
        return 128;
    }
    if (a_size <= 160) {
        return 160;
    }
    if (a_size <= 192) {
        return 192;
    }
    if (a_size <= 256) {
        return 256;
    }
    if (a_size <= 320) {
        return 320;
    }
    if (a_size <= 512) {
        return 512;
    }
    if (a_size <= 640) {
        return 640;
    }
    if (a_size <= 1024) {
        return 1024;
    }
    if (a_size <= 2048) {
        return 2048;
    }
    if (a_size <= 4096) {
        return 4096;
    }
    return a_size <= 8192 ? 8192 : a_size;
}
