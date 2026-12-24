// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf8880 InstanceCounted<Counted33513f8>::live (initializer)
// CI hash: 0xf8880 ??__E?live@?$InstanceCounted@UCounted33513f8@@@@2VInstanceCounter@@A@@YAXXZ
// 0xf8890 InstanceCounted<Counted33513f0>::live (initializer)
// CI hash: 0xf8890 ??__E?live@?$InstanceCounted@UCounted33513f0@@@@2VInstanceCounter@@A@@YAXXZ
// Adapted bodies: none.
// Copies: GUESS(medium); each translation unit that uses a counted class has its own copy of the initializer, which stores to the same counter.
#include "InstanceCounted_f8880.h"
