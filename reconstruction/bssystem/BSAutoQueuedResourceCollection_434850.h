// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: stamped as a twin of 0x152160 (bssystem/BSAutoQueuedResourceCollection_152160), whose header it includes.
// Adapted bodies: the compared body, from its twin 0x152160 (reconstruction/bssystem/BSAutoQueuedResourceCollection_152160.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedHandles_fd6790: STANDIN EXE_RTTI; a view of BSTextureDB::QueuedHandles; the merged bsshader/QueuedHandles_fd6800.h leaves out the constructor and the reference count
// BSAutoQueuedResourceCollection, CollectionPtr152160, QueuedCollection152160, QueuedFile: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/BSAutoQueuedResourceCollection_152160.h"

// The collection of queued resources that is made on first use.
class QueuedHandles_fd6790 : public QueuedCollection152160
{
public:
    QueuedHandles_fd6790(std::uint32_t a_priority, QueuedFile* a_parent);  // callee at 0xfd6790
    ~QueuedHandles_fd6790() override;
};
static_assert(sizeof(QueuedHandles_fd6790) == 0x88, "QueuedHandles_fd6790 size");

// Instantiated in the matching .cpp.
extern template class BSAutoQueuedResourceCollection<QueuedHandles_fd6790>;
