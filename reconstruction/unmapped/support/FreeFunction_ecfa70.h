// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ClosedLocation_ecfa70, LocationTree_ecfa70, lhs, rhs, g_rootLocation331b550, a_path, a_info, a_location: GUESS(low) STANDIN
// GetInfo_ecfa70: SYMBOLS(tesv-2013-map); GetInfo there, with the address added
// BSResource::Location, BSResource::Info, BSResource::ErrorCode: from bssystem/LocationTree_ed13b0.h, labelled there
#pragma once

#include "../../bssystem/LocationTree_ed13b0.h"

extern BSResource::Location* g_rootLocation331b550;  // rva: 0x331b550

// A location that starts out not mounted; the merged Location has no constructor.
class ClosedLocation_ecfa70 : public BSResource::Location
{
public:
    ClosedLocation_ecfa70() { mounted = false; }
};

// The merged LocationTree with a constructor: the given location first, then the global one.
class LocationTree_ecfa70 : public ClosedLocation_ecfa70
{
public:
    explicit LocationTree_ecfa70(BSResource::Location* a_location)
        : lhs(a_location)
        , rhs(g_rootLocation331b550)
    {
    }

    BSResource::ErrorCode DoCreateStream(const char* a_path, BSTSmartPointer<BSResource::Stream>& a_stream, BSResource::Location*& a_location, bool a_readOnly) override;  // 03
    BSResource::ErrorCode DoTraversePrefix(const char* a_path, BSResource::LocationTraverser& a_traverser) override;  // 05
    BSResource::ErrorCode DoGetInfo2(const char* a_path, BSResource::Info& a_info) override;  // 07

    BSResource::Location* lhs;  // 10
    BSResource::Location* rhs;  // 18
};
static_assert(sizeof(LocationTree_ecfa70) == 0x20, "LocationTree_ecfa70 size");

BSResource::ErrorCode GetInfo_ecfa70(const char* a_path, BSResource::Info& a_info, BSResource::Location* a_location);  // compared: 0xecfa70
