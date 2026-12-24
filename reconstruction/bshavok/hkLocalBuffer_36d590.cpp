// Source exposure: mixed (community headers; sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/ProjectilePickCache_7f6680.cpp, which has the same release test; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36d590 hkLocalBuffer<char[512]>::~hkLocalBuffer<char[512]>
// CI hash: 0x36d590 ??1?$hkLocalBuffer@$$BY0CAA@D@@QEAA@XZ
// 0xbd8ea0 hkLocalBuffer<CachedRBInitData>::~hkLocalBuffer<CachedRBInitData>
// CI hash: 0xbd8ea0 ??1?$hkLocalBuffer@UCachedRBInitData@@@@QEAA@XZ
// 0x107abb0 hkLocalBuffer<hkVector4>::~hkLocalBuffer<hkVector4>
// CI hash: 0x107abb0 ??1?$hkLocalBuffer@UhkVector4@@@@QEAA@XZ
// Adapted bodies: ReleaseStackArray, from the release test in reconstruction/unmapped/support/ProjectilePickCache_7f6680.cpp.
#include "hkLocalBuffer_36d590.h"

// The three element types whose buffer destructor the image keeps out of line; the body is in the template.
template class hkLocalBuffer<char[0x200]>;
template class hkLocalBuffer<CachedRBInitData>;
template class hkLocalBuffer<hkVector4>;
