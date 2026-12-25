// Source exposure: mixed (the executable's run-time type information; community declarations; a permitted sibling body, fo4-private, through the merged twin reconstruction/bssystem/QueuedModel_192f10.cpp; the pinned image listing).
// Code origin: body adapted from the merged twin 0x192f10 (reconstruction/bssystem/QueuedModel_192f10.cpp), itself adapted from a permitted sibling; the high part of the key was checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: QueuedHandles_fd6c30::GenerateKey, from the merged QueuedModel::GenerateKey at 0x192f10
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/ModelLoader.cpp:32
// QueuedHandles_fd6c30: EXE_RTTI; the class whose table holds this function in slot 7, with this unit's address as suffix
// GenerateKey: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include "../bssystem/QueuedModel_192f10.h"

// The texture handle request of BSTextureDB; the merged QueuedHandles classes do not declare the key and its two counters.
// GenerateKey is virtual in the image; it is declared non-virtual, as in the merged twin, because only this body is compared.
class QueuedHandles_fd6c30 : public IOTask
{
public:
    void GenerateKey();  // compared: 0xfd6c30
};
