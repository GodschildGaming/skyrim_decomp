// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through GMatrix2D.h and GRefCountImpl.h).
// Code origin: written from the pinned image listing; the assignment follows the merged reconstruction/unmapped/support/Obje03bd0 (0xe03bd0), which is that assignment on its own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownere03710, Ownere03710::Ownere03710, Ownere03710::operator=, ResourceSlote03710, ResourceSlote03710::ResourceSlote03710, IdentityMatrixe03710, IdentityMatrixe03710::IdentityMatrixe03710: GUESS(low) STANDIN; the class is not identified
// kHoldsObject, kCountedResource, styleFlags, unk01, object, slot, slotKind, resource, matrix, a_source: GUESS(low)
// GMatrix2D, GMatrix2D::SetIdentity, data: from GMatrix2D.h, labelled there; GRefCountImpl: from GRefCountImpl.h, labelled there; ResourceBase: from ResourceBinding_d80f00.h, labelled there
#pragma once

#include "GMatrix2D.h"
#include "GRefCountImpl.h"
#include "ResourceBinding_d80f00.h"

#include <cstddef>
#include <cstdint>

// A resource, counted only when the slot is of kind 0.
class ResourceSlote03710
{
public:
    static constexpr std::uint32_t kCountedResource = 0;

    // Starts empty.
    ResourceSlote03710() : slotKind(kCountedResource), resource(nullptr) {}

    std::uint32_t slotKind;  // 00
    ResourceBase* resource;  // 08
};
static_assert(sizeof(ResourceSlote03710) == 0x10, "ResourceSlote03710 size");

// A matrix that starts as the identity.
class IdentityMatrixe03710 : public GMatrix2D
{
public:
    // Starts as the identity.
    IdentityMatrixe03710() { SetIdentity(); }
};

class Ownere03710
{
public:
    static constexpr std::uint8_t kHoldsObject = 0x10;  // the object pointer holds a counted object

    Ownere03710(const Ownere03710& a_source);  // compared: 0xe03710

    // Takes the references of a_source, drops its own, and copies the fields.
    Ownere03710& operator=(const Ownere03710& a_source)
    {
        if ((a_source.styleFlags & kHoldsObject) != 0 && a_source.object) {
            a_source.object->AddRef();
        }
        if ((styleFlags & kHoldsObject) != 0 && object) {
            object->Release();
        }
        styleFlags = a_source.styleFlags;
        unk01 = a_source.unk01;
        object = a_source.object;
        if (a_source.slot.slotKind == ResourceSlote03710::kCountedResource && a_source.slot.resource) {
            a_source.slot.resource->AddRef();
        }
        if (slot.slotKind == ResourceSlote03710::kCountedResource && slot.resource) {
            slot.resource->Release();
        }
        slot.slotKind = a_source.slot.slotKind;
        slot.resource = a_source.slot.resource;
        matrix.data[0][0] = a_source.matrix.data[0][0];
        matrix.data[0][1] = a_source.matrix.data[0][1];
        matrix.data[0][2] = a_source.matrix.data[0][2];
        matrix.data[1][0] = a_source.matrix.data[1][0];
        matrix.data[1][1] = a_source.matrix.data[1][1];
        matrix.data[1][2] = a_source.matrix.data[1][2];
        return *this;
    }

    std::uint8_t         styleFlags;  // 00
    std::uint8_t         unk01;       // 01
    GRefCountImpl*       object;      // 08
    ResourceSlote03710   slot;        // 10
    IdentityMatrixe03710 matrix;      // 20
};
static_assert(offsetof(Ownere03710, unk01) == 0x01, "Ownere03710::unk01 offset");
static_assert(offsetof(Ownere03710, object) == 0x08, "Ownere03710::object offset");
static_assert(offsetof(Ownere03710, slot) == 0x10, "Ownere03710::slot offset");
static_assert(offsetof(Ownere03710, matrix) == 0x20, "Ownere03710::matrix offset");
static_assert(sizeof(Ownere03710) == 0x38, "Ownere03710 size");
