// Source exposure: mixed (the pinned image listing; type descriptors; through hkReferencedObject.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xca1fb0 hkxAttributeHolder_ca1fb0::~hkxAttributeHolder_ca1fb0
// CI hash: 0xca1fb0 ??1hkxAttributeHolder_ca1fb0@@UEAA@XZ
// Adapted bodies: none.
#include "hkxAttributeHolder_ca1fb0.h"

// Destroys elements from the last to the first.
inline void DestroyElements_ca1fb0(AttributeGroup_ca1fb0* a_elements, int a_count)
{
    for (int i = a_count - 1; i >= 0; --i) {
        a_elements[i].~AttributeGroup_ca1fb0();
    }
}

// Destroys the groups and gives their storage back.
hkxAttributeHolder_ca1fb0::~hkxAttributeHolder_ca1fb0()
{
    DestroyElements_ca1fb0(attributeGroups._data, attributeGroups._size);
    attributeGroups.ClearAndDeallocate();
}
