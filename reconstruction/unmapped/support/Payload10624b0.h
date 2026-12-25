// Source exposure: mixed (the pinned image listing; through gamebryo/nimain/NiPointer.h, CommonLibSSE-NG declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the layout and the copy follow the entry payload of unmapped/support/FreeFunction_106a210.h (0x106a210).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the copy of the shared resource, from Function106a210 0x106a210 (reconstruction/unmapped/support/FreeFunction_106a210.cpp).
// Payload10624b0, ResourceRef10624b0, resource, value08, value0C, value10, value14, value18, value1C, value20, value24, value28, a_rhs: GUESS(low) STANDIN; only the copy is known
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// A pointer that holds a reference on its object.
class ResourceRef10624b0
{
public:
    ResourceRef10624b0(const ResourceRef10624b0& a_rhs) :
        resource(a_rhs.resource)
    {
        NiRefObject* object = a_rhs.resource;
        if (object) {
            object->IncRefCount();
        }
        resource = object;
    }

    NiRefObject* resource;  // 00
};

// A shared resource and nine numbers that go with it.
struct Payload10624b0
{
    Payload10624b0(const Payload10624b0& a_rhs);  // compared: 0x10624b0

    ResourceRef10624b0 resource;  // 00
    std::uint32_t      value08;   // 08
    std::uint32_t      value0C;   // 0C
    std::uint32_t      value10;   // 10
    std::uint32_t      value14;   // 14
    std::uint32_t      value18;   // 18
    std::uint32_t      value1C;   // 1C
    std::uint32_t      value20;   // 20
    std::uint32_t      value24;   // 24
    std::uint32_t      value28;   // 28
};
static_assert(sizeof(Payload10624b0) == 0x30, "Payload10624b0 size");
