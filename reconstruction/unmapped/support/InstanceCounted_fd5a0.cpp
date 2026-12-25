// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfd5a0 InstanceCounted<Counted3351400>::live (initializer)
// CI hash: 0xfd5a0 ??__E?live@?$InstanceCounted@UCounted3351400@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfd5b0 InstanceCounted<Counted33513f8>::live (initializer)
// CI hash: 0xfd5b0 ??__E?live@?$InstanceCounted@UCounted33513f8@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfd5c0 InstanceCounted<Counted33513f0>::live (initializer)
// CI hash: 0xfd5c0 ??__E?live@?$InstanceCounted@UCounted33513f0@@@@2VInstanceCounter@@A@@YAXXZ
// Adapted bodies: none.
// Copies: GUESS(medium); each translation unit that uses a counted class has its own copy of the initializer, which stores to the same counter.
#include "InstanceCounted_fd5a0.h"
