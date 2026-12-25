// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfa260 InstanceCounted<Counted33513f8>::live (initializer)
// CI hash: 0xfa260 ??__E?live@?$InstanceCounted@UCounted33513f8@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfa270 InstanceCounted<Counted33513f0>::live (initializer)
// CI hash: 0xfa270 ??__E?live@?$InstanceCounted@UCounted33513f0@@@@2VInstanceCounter@@A@@YAXXZ
// Adapted bodies: none.
// Copies: GUESS(medium); each translation unit that uses a counted class has its own copy of the initializer, which stores to the same counter.
#include "InstanceCounted_fa260.h"
