// Source exposure: mixed (the executable's run-time type information; community declarations; a permitted sibling body, fo4-private, through the merged twin reconstruction/bssystem/QueuedModel_192f10.cpp; the pinned image listing).
// Code origin: body adapted from the merged twin 0x192f10 (reconstruction/bssystem/QueuedModel_192f10.cpp), itself adapted from a permitted sibling; the high part of the key was checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: QueuedHandles_fd6c30::GenerateKey, from the merged QueuedModel::GenerateKey at 0x192f10
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/ModelLoader.cpp:32
// 0xfd6c30 QueuedHandles_fd6c30::GenerateKey
// CI hash: 0xfd6c30 ?GenerateKey@QueuedHandles_fd6c30@@QEAAXXZ
#include "QueuedHandles_fd6c30.h"

#include <intrin.h>

// Builds a fresh task key from two shared counters and the key's own middle byte.
void QueuedHandles_fd6c30::GenerateKey()
{
    const std::int64_t counter = static_cast<unsigned short>(_InterlockedIncrement(&IOTask::iStaticCounter));  // shared by every loader thread: locked increment
    const auto middle = static_cast<unsigned char>(iKey >> 16);
    const auto offset = static_cast<unsigned int>(_InterlockedIncrement(&IOTask::iStaticOffset));  // shared by every loader thread: locked increment
    iKey = (((static_cast<std::int64_t>(offset) << 8) + middle) << 16) + counter;
}
