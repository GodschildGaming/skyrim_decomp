// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x118fc40 Function118fc40
// CI hash: 0x118fc40 ?Function118fc40@@YAXPEAUHost118fc40@@PEBUBlock118fc40@@@Z
// Adapted bodies: none
// Function118fc40, Host118fc40, Block118fc40, data, blk534, unk00: GUESS(low) STANDIN
#include "FreeFunction_118fc40.h"

// Copies a 32-byte block into the host member
void Function118fc40(Host118fc40* a_host, const Block118fc40* a_src)
{
    a_host->blk534 = *a_src;
}
