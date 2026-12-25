// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and src/RE/G/GString.cpp; CrashLogger PDB names, through GRefCountNTSImpl.h).
// Code origin: GString::DataDesc::Release is adapted from the cited CommonLibSSE-NG body and checked against the pinned image listing; the rest is written from that listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd403b0 TextFormatd403b0::~TextFormatd403b0
// CI hash: 0xd403b0 ??1TextFormatd403b0@@QEAA@XZ
// Adapted bodies: GString::DataDesc::Release from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:24 (MIT).
#include "TextFormatd403b0_d403b0.h"

// Nothing of its own to do: the members let go of what they hold, the last one first.
TextFormatd403b0::~TextFormatd403b0() {}
