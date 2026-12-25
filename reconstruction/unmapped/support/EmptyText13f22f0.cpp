// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the layout and the clearing step follow bnet::impl::FixedString in the merged header unmapped/support/FixedString_1349f30.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the clearing step in the constructor, from FixedString::clear in unmapped/support/FixedString_1349f30.h
// 0x13f22f0 EmptyText13f22f0<0x28>::EmptyText13f22f0
// CI hash: 0x13f22f0 ??0?$EmptyText13f22f0@$0CI@@@QEAA@XZ
// 0x13f2330 EmptyText13f22f0<0x40>::EmptyText13f22f0
// CI hash: 0x13f2330 ??0?$EmptyText13f22f0@$0EA@@@QEAA@XZ
// 0x13f2360 EmptyText13f22f0<0x80>::EmptyText13f22f0
// CI hash: 0x13f2360 ??0?$EmptyText13f22f0@$0IA@@@QEAA@XZ
// 0x140eed0 EmptyText13f22f0<0x20>::EmptyText13f22f0
// CI hash: 0x140eed0 ??0?$EmptyText13f22f0@$0CA@@@QEAA@XZ
// 0x1449d00 EmptyText13f22f0<0x10>::EmptyText13f22f0
// CI hash: 0x1449d00 ??0?$EmptyText13f22f0@$0BA@@@QEAA@XZ
// Names as labelled in the header.
#include "EmptyText13f22f0.h"

// Five separate copies of the same constructor. That they differ in the room for characters is a guess, and so is each number:
// the constructor does not show it. The first four are taken from the function nearby that moves a text of that size,
// the last one from the append function that the code nearby calls.

// guess: room for 39 characters, as in the text that the function at 0x13f2310 moves.
template EmptyText13f22f0<0x28>::EmptyText13f22f0();

// guess: room for 63 characters, as in the text that the function at 0x13f2320 moves.
template EmptyText13f22f0<0x40>::EmptyText13f22f0();

// guess: room for 127 characters, as in the text that the function at 0x13f2380 moves.
template EmptyText13f22f0<0x80>::EmptyText13f22f0();

// guess: room for 31 characters, as in the text that the function at 0x140eef0 moves.
template EmptyText13f22f0<0x20>::EmptyText13f22f0();

// guess: room for 15 characters, as in the texts that the function at 0x12702c0 appends to.
template EmptyText13f22f0<0x10>::EmptyText13f22f0();
