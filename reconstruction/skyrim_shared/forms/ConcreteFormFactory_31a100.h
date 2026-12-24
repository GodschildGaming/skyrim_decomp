// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSCollisionLayer: EXE_RTTI; the product named by the factory's type descriptor
// collisionIdx, debugColor, BGSCollisionLayer::flags, BGSCollisionLayer::name, collidesWith: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCollisionLayer::BGSCollisionLayer: GUESS(low); the inlined constructor
// BGSCollisionLayer::unk3C: GUESS(low); the community header treats it as padding
// Color: from ConcreteFormFactory_31b2f0.h, labelled there
#pragma once

#include "ConcreteFormFactory.h"
#include "ConcreteFormFactory_31b2f0.h"
#include "TESForm_264530.h"

class BGSCollisionLayer : public TESForm, public TESDescription
{
public:
    // Starts with no index, colour, flags, name or colliding layers and records the form type.
    BGSCollisionLayer() :
        collisionIdx(0xFFFFFFFF),
        flags(0)
    {
        formType = FormType::CollisionLayer;
    }
    ~BGSCollisionLayer() override;

    std::uint32_t collisionIdx;                 // 30
    Color debugColor;                           // 34
    std::uint32_t flags;                        // 38
    std::uint32_t unk3C;                        // 3C
    BSFixedString name;                         // 40
    BSTArray<BGSCollisionLayer*> collidesWith;  // 48
};
static_assert(offsetof(BGSCollisionLayer, collisionIdx) == 0x30, "BGSCollisionLayer::collisionIdx offset");
static_assert(offsetof(BGSCollisionLayer, debugColor) == 0x34, "BGSCollisionLayer::debugColor offset");
static_assert(offsetof(BGSCollisionLayer, flags) == 0x38, "BGSCollisionLayer::flags offset");
static_assert(offsetof(BGSCollisionLayer, name) == 0x40, "BGSCollisionLayer::name offset");
static_assert(offsetof(BGSCollisionLayer, collidesWith) == 0x48, "BGSCollisionLayer::collidesWith offset");
static_assert(sizeof(BGSCollisionLayer) == 0x60, "the allocation size the creator requests");
