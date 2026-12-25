// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, through GHashSetBase_de8370.h; CrashLogger PDB names).
// Code origin: Clear comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG; the stored value follows LocalVariabled1ca50_d1ca50.h of the open pull request 4082 (commit bd436807, same contributor, MIT), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GHashSetBase::Clear, through GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT); NamedObjectdccb20::~NamedObjectdccb20 follows LocalVariabled1ca50::~LocalVariabled1ca50 of the open pull request 4082 (commit bd43680709, same contributor, MIT).
// NamedObjectdccb20, NamedObjectdccb20::name, NamedObjectdccb20::object, ObjectInterfacedccb20, ObjectInterfacedccb20::Slot00, ObjectInterfacedccb20::Slot01, ObjectInterfacedccb20::unk08: GUESS(low) STANDIN; what the set stores under a name is not known, only that the second virtual function runs when an entry goes
// GASStringNode, GASStringNode::Release: from thirdparty/scaleform/ASConstString_d36040.h, labelled there
#pragma once

#include "ASConstString_d36040.h"
#include "GHashSetBase_de8370.h"

// The object found under a name. Only its table and its size are known.
class ObjectInterfacedccb20
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01, presumably gives back what the object holds

    std::uint64_t unk08;  // 08
};

// What the set stores: a name and an object.
struct NamedObjectdccb20
{
    // Gives the name back, then has the object clean up.
    ~NamedObjectdccb20()
    {
        name->Release();
        object.Slot01();
    }

    GASStringNode*        name;    // 00
    ObjectInterfacedccb20 object;  // 08
};
static_assert(offsetof(NamedObjectdccb20, object) == 0x08, "object offset");
static_assert(sizeof(GHashsetEntry<NamedObjectdccb20>) == 0x20, "the size of an entry of the set");
