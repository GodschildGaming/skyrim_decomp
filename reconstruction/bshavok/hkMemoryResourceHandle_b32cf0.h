// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryResourceHandle: EXE_RTTI STANDIN; only what these functions need is declared
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// text, ExternalLink, memberName, externalId, AddExternalLink, unk10, references: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkMemoryResourceHandle (hkResourceHandle, hkResourceBase)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkStringPtr
{
public:
    hkStringPtr();                               // callee at 0xaa76c0
    hkStringPtr& operator=(const char* a_text);  // callee at 0xaa77f0

    char* text;  // 00
};

struct ExternalLink
{
    void* operator new(std::size_t, void* a_place) { return a_place; }

    hkStringPtr memberName;  // 00
    hkStringPtr externalId;  // 08
};

class hkMemoryResourceHandle : public hkReferencedObject
{
public:
    virtual void AddExternalLink(const char* a_memberName, const char* a_externalId);

    std::uint8_t          unk10[0x10];  // 10
    hkArray<ExternalLink> references;   // 20
};
