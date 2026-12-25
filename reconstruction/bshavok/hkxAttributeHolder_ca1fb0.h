// Source exposure: mixed (the pinned image listing; type descriptors; through hkReferencedObject.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkxAttributeHolder_ca1fb0: EXE_RTTI; the image calls the class hkxAttributeHolder, which the tree declares elsewhere
// AttributeGroup_ca1fb0, unk00, unk08, attributeGroups, DestroyElements_ca1fb0, a_elements, a_count: GUESS(low)
// hkArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// hkBaseObject, hkHeapArray, ClearAndDeallocate: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObject.h"

// A named group of attributes.
class AttributeGroup_ca1fb0
{
public:
    ~AttributeGroup_ca1fb0();  // callee at 0xc47b40

    std::uint64_t unk00;     // 00
    std::uint64_t unk08[2];  // 08
};

class hkxAttributeHolder_ca1fb0 : public hkBaseObject
{
public:
    ~hkxAttributeHolder_ca1fb0() override;  // compared: 0xca1fb0

    std::uint64_t                      unk08;            // 08
    hkHeapArray<AttributeGroup_ca1fb0> attributeGroups;  // 10
};
static_assert(offsetof(hkxAttributeHolder_ca1fb0, attributeGroups) == 0x10, "attributeGroups offset");
