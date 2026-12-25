// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h includes NullCheckedLogForwarders.h, which took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1293d90 Record1293d90::~Record1293d90
// CI hash: 0x1293d90 ??1Record1293d90@@QEAA@XZ
// Adapted bodies: none
#include "Record1293d90.h"

// Destroys the three texts, last one first; each gives its heap block back if it has one.
Record1293d90::~Record1293d90() = default;
