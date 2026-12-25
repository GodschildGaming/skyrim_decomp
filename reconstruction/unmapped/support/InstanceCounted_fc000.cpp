// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc000 InstanceCounted<Counted3351410>::live (initializer)
// CI hash: 0xfc000 ??__E?live@?$InstanceCounted@UCounted3351410@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfc010 InstanceCounted<Counted3351400>::live (initializer)
// CI hash: 0xfc010 ??__E?live@?$InstanceCounted@UCounted3351400@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfc020 InstanceCounted<Counted33513f8>::live (initializer)
// CI hash: 0xfc020 ??__E?live@?$InstanceCounted@UCounted33513f8@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfc030 InstanceCounted<Counted33513f0>::live (initializer)
// CI hash: 0xfc030 ??__E?live@?$InstanceCounted@UCounted33513f0@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfc040 InstanceCounted<Counted3351408>::live (initializer)
// CI hash: 0xfc040 ??__E?live@?$InstanceCounted@UCounted3351408@@@@2VInstanceCounter@@A@@YAXXZ
// Adapted bodies: none.
// Copies: GUESS(medium); each translation unit that uses a counted class has its own copy of the initializer, which stores to the same counter.
#include "InstanceCounted_fc000.h"
