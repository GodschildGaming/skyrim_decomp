// Source exposure: mixed (the pinned image listing; community declarations through BSReadWriteLock.h, CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xef20 g_lock21a3ca0 (startup)
// CI hash: 0xef20 ??__Eg_lock21a3ca0@@YAXXZ
// 0xef30 g_lock21a3c98 (startup)
// CI hash: 0xef30 ??__Eg_lock21a3c98@@YAXXZ
// 0x12980 g_lock21a4278 (startup)
// CI hash: 0x12980 ??__Eg_lock21a4278@@YAXXZ
// 0x197c0 g_lock31a5738 (startup)
// CI hash: 0x197c0 ??__Eg_lock31a5738@@YAXXZ
// 0x1be20 g_lock31df4d0 (startup)
// CI hash: 0x1be20 ??__Eg_lock31df4d0@@YAXXZ
// 0x1fe10 g_lock31e0530 (startup)
// CI hash: 0x1fe10 ??__Eg_lock31e0530@@YAXXZ
// 0x87c00 g_lock31ecc68 (startup)
// CI hash: 0x87c00 ??__Eg_lock31ecc68@@YAXXZ
// 0x883e0 g_obstacleLock31ecc80 (startup)
// CI hash: 0x883e0 ??__Eg_obstacleLock31ecc80@@YAXXZ
// 0xa2ce0 g_actorValueLock (startup)
// CI hash: 0xa2ce0 ??__Eg_actorValueLock@@YAXXZ
// 0xa7af0 g_lock3245560 (startup)
// CI hash: 0xa7af0 ??__Eg_lock3245560@@YAXXZ
// 0xe3bb0 g_lock3273950 (startup)
// CI hash: 0xe3bb0 ??__Eg_lock3273950@@YAXXZ
// 0xe5010 g_lock331c618 (startup)
// CI hash: 0xe5010 ??__Eg_lock331c618@@YAXXZ
// 0xe8170 g_lock332de48 (startup)
// CI hash: 0xe8170 ??__Eg_lock332de48@@YAXXZ
// 0xe8840 g_sceneGraphLock332e310 (startup)
// CI hash: 0xe8840 ??__Eg_sceneGraphLock332e310@@YAXXZ
// 0xf0c60 g_lock33508f0 (startup)
// CI hash: 0xf0c60 ??__Eg_lock33508f0@@YAXXZ
// 0x1003a0 g_lock33d40a8 (startup)
// CI hash: 0x1003a0 ??__Eg_lock33d40a8@@YAXXZ
// Adapted bodies: none.
// g_sceneGraphLock332e310, g_obstacleLock31ecc80, g_actorValueLock: GUESS(low); the names of the headers that declare them
#include "BSReadWriteLock_ef20.h"

BSReadWriteLock g_lock21a3ca0;
BSReadWriteLock g_lock21a3c98;
BSReadWriteLock g_lock21a4278;
BSReadWriteLock g_lock31a5738;
BSReadWriteLock g_lock31df4d0;
BSReadWriteLock g_lock31e0530;
BSReadWriteLock g_lock31ecc68;
BSReadWriteLock g_lock3245560;
BSReadWriteLock g_lock3273950;
BSReadWriteLock g_lock331c618;
BSReadWriteLock g_lock332de48;
BSReadWriteLock g_lock33508f0;
BSReadWriteLock g_lock33d40a8;

// Declared by the headers of functions that take these locks.
BSReadWriteLock g_sceneGraphLock332e310;
BSReadWriteLock g_obstacleLock31ecc80;
BSReadWriteLock g_actorValueLock;
