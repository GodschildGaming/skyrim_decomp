// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through GHashSetBase_de8370.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing, except the compared Clear, which GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASStringNode, GASStringNode::Release: from thirdparty/scaleform/ASConstString_d36040.h, labelled there
// LocalVariabled1ca50, LocalVariabled1ca50::name, LocalVariabled1ca50::content, VariableContentd1ca50, VariableContentd1ca50::unk00: GUESS(low) STANDIN; the destructor that CrashLogger names GASLocalFrame::dtor clears a set of these, so they are probably the local variables of a script function
#pragma once

#include <cstddef>
#include <cstdint>

#include "ASConstString_d36040.h"
#include "GHashSetBase_de8370.h"

// What a variable holds, probably a script value.
struct VariableContentd1ca50
{
    // Presumably gives back what the value refers to.
    ~VariableContentd1ca50();  // callee at 0xd0cf40, declared only

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(VariableContentd1ca50) == 0x20, "VariableContentd1ca50 size");

// What the set stores: a name and the content found under it.
struct LocalVariabled1ca50
{
    // Gives the name back before the content is destroyed.
    ~LocalVariabled1ca50() { name->Release(); }

    GASStringNode* name;            // 00
    VariableContentd1ca50 content;  // 08
};
static_assert(offsetof(LocalVariabled1ca50, content) == 0x08, "LocalVariabled1ca50::content offset");
static_assert(sizeof(GHashsetEntry<LocalVariabled1ca50>) == 0x30, "the size of an entry of the set");
