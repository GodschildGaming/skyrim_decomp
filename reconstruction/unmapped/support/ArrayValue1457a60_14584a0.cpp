// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the values are those of the included ArrayValue1457a60.h, whose classes follow unmapped/support/TextValue1409520.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0); checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14584a0 ArrayValue1457a60<unsigned char, 128>::ArrayValue1457a60(ArrayValue1457a60&&)
// CI hash: 0x14584a0 ??0?$ArrayValue1457a60@E$0IA@@@QEAA@$$QEAV0@@Z
// Adapted bodies: the move, from TextValue1409520 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "ArrayValue1457a60_14584a0.h"

// Copies the kind and takes over the bytes.
template ByteArrayValue1457a60::ArrayValue1457a60(ByteArrayValue1457a60&&) noexcept;
