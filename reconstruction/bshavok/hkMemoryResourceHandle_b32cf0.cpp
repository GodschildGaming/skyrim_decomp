// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb32cf0 hkMemoryResourceHandle::AddExternalLink
// CI hash: 0xb32cf0 ?AddExternalLink@hkMemoryResourceHandle@@UEAAXPEBD0@Z
// Adapted bodies: none.
#include "hkMemoryResourceHandle_b32cf0.h"

// Remembers that a member stands for a resource somewhere else.
void hkMemoryResourceHandle::AddExternalLink(const char* a_memberName, const char* a_externalId)
{
    hkArray<ExternalLink>& array = references;
    if (array._size == (array._capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOneMore(g_containerHeapAllocator, &array, sizeof(ExternalLink));
    }
    new (array._data + array._size) ExternalLink;
    ExternalLink& link = array._data[array._size++];
    link.memberName = a_memberName;
    link.externalId = a_externalId;
}
