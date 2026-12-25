// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc5bbc0 hkDataWorldDict::NewArray
// CI hash: 0xc5bbc0 ?NewArray@hkDataWorldDict@@UEAAPEAVhkDataArrayImpl@@AEAUArrayOwnerHandle@@AEBUMemberInfo@@@Z
// Adapted bodies: none.
#include "hkDataWorldDict_c5bbc0.h"

// Makes the array for a member and puts it there; a tuple has its full length from the start.
hkDataArrayImpl* hkDataWorldDict::NewArray(ArrayOwnerHandle& a_object, const MemberInfo& a_member)
{
    std::int32_t kind = a_member.kind;
    std::int32_t stride;
    std::int32_t size;
    if (kind & 0x10) {
        stride = a_member.tupleSize;
        kind &= ~0x10;
        size = 0;
    } else {
        size = a_member.tupleSize;
        kind &= ~0x20;
        stride = 0;
    }
    hkDataArrayImpl* array = factory->Create(kind, a_member.dataClass, stride, 0);
    array->SetSize(size);
    a_object.impl->AssignArray(a_member.name, array);
    return array;
}
