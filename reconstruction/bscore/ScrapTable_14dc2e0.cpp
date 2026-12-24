// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14dc2e0 ScrapTableOwner::ScrapTableOwner
// CI hash: 0x14dc2e0 ??0?$ScrapTableOwner@UTag14dc2e0@@@@QEAA@XZ
// 0x14e2a80 ScrapTableOwner::ScrapTableOwner
// CI hash: 0x14e2a80 ??0?$ScrapTableOwner@UTag14e2a80@@@@QEAA@XZ
// 0x14e2b00 ScrapTableOwner::ScrapTableOwner
// CI hash: 0x14e2b00 ??0?$ScrapTableOwner@UTag14e2b00@@@@QEAA@XZ
// 0x14e2b80 ScrapTableOwner::ScrapTableOwner
// CI hash: 0x14e2b80 ??0?$ScrapTableOwner@UTag14e2b80@@@@QEAA@XZ
// 0x14e2c00 ScrapTableOwner::ScrapTableOwner
// CI hash: 0x14e2c00 ??0?$ScrapTableOwner@UTag14e2c00@@@@QEAA@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "ScrapTable_14dc2e0.h"

// One constructor per table; they differ only in the sentinel each table points to.
template ScrapTableOwner<Tag14dc2e0>::ScrapTableOwner();
template ScrapTableOwner<Tag14e2a80>::ScrapTableOwner();
template ScrapTableOwner<Tag14e2b00>::ScrapTableOwner();
template ScrapTableOwner<Tag14e2b80>::ScrapTableOwner();
template ScrapTableOwner<Tag14e2c00>::ScrapTableOwner();
