// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through BSTSmallArray_19aa30.h; CrashLogger PDB names).
// Code origin: original, except the inline BSTSmallArrayHeapAllocator::GetData, which is adapted in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData, through BSTSmallArray_19aa30.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT).
// g_positions20b3660, g_casterNumbers20b4880, g_menuNumbers20baeb8, g_menuNumbers20bb138, g_monitorSlots20cc7e0, g_monitorSlots20cc870, g_resourceIDs20cc938, g_freeBuffers20cc970, g_charProxyControllers: GUESS(low); named after the content, with the address where the use is not clear
// BSXAudio2Audio::CreateMonitor, BSXAudio2Audio::ReleaseMonitor, ActorMagicCaster::dtor_impl, BSResource::ID::ID (named in comments): CRASHLOGGER_PDB(59818@2026.10.24)
// 0x178ec30 g_positions20b3660 (teardown)
// CI hash: 0x178ec30 ??__Fg_positions20b3660@@YAXXZ
// 0x1791d30 g_casterNumbers20b4880 (teardown)
// CI hash: 0x1791d30 ??__Fg_casterNumbers20b4880@@YAXXZ
// 0x17a7140 g_menuNumbers20baeb8 (teardown)
// CI hash: 0x17a7140 ??__Fg_menuNumbers20baeb8@@YAXXZ
// 0x17a7d40 g_menuNumbers20bb138 (teardown)
// CI hash: 0x17a7d40 ??__Fg_menuNumbers20bb138@@YAXXZ
// 0x17b0e70 g_monitorSlots20cc7e0 (teardown)
// CI hash: 0x17b0e70 ??__Fg_monitorSlots20cc7e0@@YAXXZ
// 0x17b0ec0 g_monitorSlots20cc870 (teardown)
// CI hash: 0x17b0ec0 ??__Fg_monitorSlots20cc870@@YAXXZ
// 0x17b0f70 g_resourceIDs20cc938 (teardown)
// CI hash: 0x17b0f70 ??__Fg_resourceIDs20cc938@@YAXXZ
// 0x17b0fc0 g_freeBuffers20cc970 (teardown)
// CI hash: 0x17b0fc0 ??__Fg_freeBuffers20cc970@@YAXXZ
// 0x17b4ff0 g_charProxyControllers (teardown)
// CI hash: 0x17b4ff0 ??__Fg_charProxyControllers@@YAXXZ
#include "BSTSmallArray_178ec30.h"

// Small arrays released when the process ends. The number of elements that fit inline is the size
// in the run-time type name of the allocator, divided by the size of an element.
static BSTSmallArray<Position523470, 9> g_positions20b3660;  // 0x20b3660; 0x523470 puts up to nine positions in it and 0x523200 takes one out
static BSTSmallArray<std::uint32_t, 1> g_casterNumbers20b4880;  // 0x20b4880; 0x5c1120 adds the number that an actor caster keeps at 0xF4, once each; ActorMagicCaster::dtor_impl (0x5bf230) uses the array too
static BSTSmallArray<std::int32_t, 10> g_menuNumbers20baeb8;  // 0x20baeb8; 0x9449e0 fills it with the numbers of a script array, and 0x945e20 gives them back to the script
static BSTSmallArray<std::int32_t, 9> g_menuNumbers20bb138;  // 0x20bb138; 0x9534e0 fills it with the numbers of a script array, and 0x9547b0 gives them back to the script
static BSTSmallArray<MonitorSlotcd7cc0, 8> g_monitorSlots20cc7e0;  // 0x20cc7e0; the slots that BSXAudio2Audio::CreateMonitor (0xcd7cc0) fills and BSXAudio2Audio::ReleaseMonitor (0xcd8050) clears
static BSTSmallArray<MonitorSlotcd7cc0, 8> g_monitorSlots20cc870;  // 0x20cc870; CreateMonitor takes the first entry out when there is one; ReleaseMonitor uses the array too
static BSTSmallArray<ResourceIDcdb780, 3> g_resourceIDs20cc938;  // 0x20cc938; 0xe3de0, 0xe3e80 and 0xe3f40 each make an ID with BSResource::ID::ID and add it
static BSTSmallArray<Buffercdc470*, 4> g_freeBuffers20cc970;  // 0x20cc970; 0xcdc470 puts a block back, as long as fewer than eight are kept, and 0xcdc630 takes the last one out
static BSTSmallArray<bhkCharProxyController*, 20> g_charProxyControllers;  // 0x20d2430; 0x1097260 builds a controller and adds it, and 0x1097430 takes it out
