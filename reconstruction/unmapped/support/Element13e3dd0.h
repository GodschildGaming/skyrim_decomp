// Source exposure: mixed (CrashLogger PDB names and function boundaries; the pinned image listing).
// Code origin: written from the pinned image listing; the container is that of the merged FixedVectorOf_12a1a60.h.
// SPDX-License-Identifier: CC0-1.0
// FixedVectorOf: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); labelled with its members in FixedVectorOf_12a1a60.h
// ServiceEndpoint_12f9f40, Mem_13d2cf0: from unmapped/support/EndpointTable_12f9d70.h and leaves/MemberChain2Dtor.h, labelled there
// Element13e3dd0, endpoint, unk448, unk449, Elements13e3dd0: GUESS(low) STANDIN; what the elements are for is unknown
// Adapted bodies: the members of FixedVectorOf, included from unmapped/support/FixedVectorOf_12a1a60.h.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/MemberChain2Dtor.h"
#include "EndpointTable_12f9d70.h"
#include "FixedVectorOf_12a1a60.h"

// An endpoint with one more object. The merged Chain_13e3fc0 declares the separate copy of its destructor.
struct Element13e3dd0
{
    ServiceEndpoint_12f9f40 endpoint;       // 000
    Mem_13d2cf0             unk448;         // 448, declared without members, so it counts as one byte
    std::uint8_t            unk449[0x237];  // 449
};
static_assert(offsetof(Element13e3dd0, unk448) == 0x448, "Element13e3dd0::unk448 offset");
static_assert(sizeof(Element13e3dd0) == 0x680, "Element13e3dd0 size");

// The owning object's next field starts right after twenty elements.
using Elements13e3dd0 = FixedVectorOf<Element13e3dd0, 20>;
static_assert(sizeof(Elements13e3dd0) == 0x8220, "Elements13e3dd0 size");
