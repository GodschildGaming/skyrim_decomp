// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf8080 InstanceCounted<Counted3351410>::live (initializer)
// CI hash: 0xf8080 ??__E?live@?$InstanceCounted@UCounted3351410@@@@2VInstanceCounter@@A@@YAXXZ
// 0xf8090 InstanceCounted<Counted3351400>::live (initializer)
// CI hash: 0xf8090 ??__E?live@?$InstanceCounted@UCounted3351400@@@@2VInstanceCounter@@A@@YAXXZ
// 0xf80a0 InstanceCounted<Counted33513f8>::live (initializer)
// CI hash: 0xf80a0 ??__E?live@?$InstanceCounted@UCounted33513f8@@@@2VInstanceCounter@@A@@YAXXZ
// 0xf80b0 InstanceCounted<Counted33513f0>::live (initializer)
// CI hash: 0xf80b0 ??__E?live@?$InstanceCounted@UCounted33513f0@@@@2VInstanceCounter@@A@@YAXXZ
// 0xf80c0 InstanceCounted<Counted3351408>::live (initializer)
// CI hash: 0xf80c0 ??__E?live@?$InstanceCounted@UCounted3351408@@@@2VInstanceCounter@@A@@YAXXZ
// Adapted bodies: none.
// Copies: GUESS(medium); each translation unit that uses a counted class has its own copy of the initializer, which stores to the same counter.
#include "InstanceCounted_f8080.h"
