// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// noSession, noAccount: GUESS(low); declared in the included header
#pragma once

// One source file's copies of the two constants: noSession at 0x33d36a8, noAccount at 0x33d3698.
// 2 functions compare a lookup with this copy of noSession, the first at 0x14733b0; nothing reads this copy of noAccount.
#include "ServiceSession.h"
