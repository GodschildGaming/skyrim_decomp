// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArrayUtil.h, hkContainerHeapAllocator.h and hkReferencedObject_aa26b0.h, CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba4900 hkpTriggerVolume::AddEvent
// CI hash: 0xba4900 ?AddEvent@hkpTriggerVolume@@QEAAXPEAVBodyba4900@@H@Z
// Adapted bodies: none.
#include "hkpTriggerVolume_ba4900.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Queues an event about a body and keeps a reference to the body. The key orders the events by body and,
// for the same body, by the time they were queued.
void hkpTriggerVolume::AddEvent(Bodyba4900* a_body, std::int32_t a_kind)
{
    hkArray<QueuedEvent>& array = queue;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(QueuedEvent));
    }
    QueuedEvent& event = array._data[array._size++];
    event.body = a_body;
    event.kind = a_kind;
    event.order = (static_cast<std::uint64_t>(a_body->uid) << 32) | nextNumber;
    ++nextNumber;
    a_body->AddReference();
}
