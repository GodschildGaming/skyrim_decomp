// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h includes NullCheckedLogForwarders.h, which took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; written from the pinned image listing after our unit Record1293d90 (0x1293d90), with other members.
// 0x13bc3d0 Record13bc3d0::~Record13bc3d0
// CI hash: 0x13bc3d0 ??1Record13bc3d0@@QEAA@XZ
// Adapted bodies: none
#include "Record13bc3d0.h"

// Destroys the three texts, last one first; each gives its heap block back if it has one.
Record13bc3d0::~Record13bc3d0() = default;
