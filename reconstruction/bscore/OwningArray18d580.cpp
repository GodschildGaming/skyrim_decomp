// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x18d580 OwningArray18d580::Reset
// CI hash: 0x18d580 ?Reset@?$OwningArray18d580@UElement18d580@@@@QEAAX_N@Z
// 0x3afa10 OwningArray18d580::Reset
// CI hash: 0x3afa10 ?Reset@?$OwningArray18d580@UElement3afa10@@@@QEAAX_N@Z
// 0x3c9b10 OwningArray18d580::Reset
// CI hash: 0x3c9b10 ?Reset@?$OwningArray18d580@UElement3c9b10@@@@QEAAX_N@Z
// 0x434070 OwningArray18d580::Reset
// CI hash: 0x434070 ?Reset@?$OwningArray18d580@UElement434070@@@@QEAAX_N@Z
// 0x71aa90 OwningArray18d580::Reset
// CI hash: 0x71aa90 ?Reset@?$OwningArray18d580@UElement71aa90@@@@QEAAX_N@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "OwningArray18d580.h"

// The arrays whose reset step the image keeps out of line; the body is in the template.
template void OwningArray18d580<Element18d580>::Reset(bool);
template void OwningArray18d580<Element3afa10>::Reset(bool);
template void OwningArray18d580<Element3c9b10>::Reset(bool);
template void OwningArray18d580<Element434070>::Reset(bool);
template void OwningArray18d580<Element71aa90>::Reset(bool);
