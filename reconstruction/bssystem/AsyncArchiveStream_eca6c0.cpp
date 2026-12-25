// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeca160 BSResource::AsyncArchiveStream::~AsyncArchiveStream
// 0xeca6c0 BSResource::AsyncArchiveStream::`scalar deleting destructor'
// CI hash: 0xeca160 ??1AsyncArchiveStream@BSResource@@UEAA@XZ
// CI hash: 0xeca6c0 ??_GAsyncArchiveStream@BSResource@@UEAAPEAXI@Z
// Adapted bodies: none
#include "AsyncArchiveStream_eca6c0.h"

// Releases the held stream through the member's own destructor.
BSResource::AsyncArchiveStream::~AsyncArchiveStream() = default;
