// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xecfa70 GetInfo_ecfa70
// CI hash: 0xecfa70 ?GetInfo_ecfa70@@YA?AW4ErrorCode@BSResource@@PEBDAEAUInfo@2@PEAVLocation@2@@Z
// Adapted bodies: the compared body, from its twin 0xecef30 (reconstruction/unmapped/support/FreeFunction_ecef30.cpp)
#include "FreeFunction_ecfa70.h"

// Asks the given location, and the global one after it, about the path.
BSResource::ErrorCode GetInfo_ecfa70(const char* a_path, BSResource::Info& a_info, BSResource::Location* a_location)
{
    LocationTree_ecfa70 tree(a_location);
    BSResource::Location* const location = &tree;
    return location->DoGetInfo2(a_path, a_info);
}
