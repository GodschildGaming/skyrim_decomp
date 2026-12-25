// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Counted3351410, Counted3351400, Counted33513f8, Counted33513f0: GUESS(low); a counted class, named after its counter
// Counted3351408: GUESS(low); a counted class, named after its counter
#pragma once

#include "InstanceCounted.h"

// The counted classes this source file uses, in the order of its copies: each one gives the file a copy of that
// counter's start-up function.
// The counters are used, not only started. The destructor of each class's counting base, and its deleting form, take an
// object out of the counter:
//   Counted3351410: 0x1461a60, 0x1463080
//   Counted3351400: 0x1346490, 0x13470b0
//   Counted33513f8: 0x1303dd0, 0x1304330
//   Counted33513f0: 0x1303df0, 0x1304370
//   Counted3351408: 0x1386850, 0x1386cc0
#include "Counted3351410.h"
#include "Counted3351400.h"
#include "Counted33513f8.h"
#include "Counted33513f0.h"
#include "Counted3351408.h"
