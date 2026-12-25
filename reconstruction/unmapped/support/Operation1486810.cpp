// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h includes NullCheckedLogForwarders.h, which took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: source copied from the sibling function 0x1486650 (reconstruction/unmapped/support/Operation1486650.cpp) with names and offsets changed.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1486810 Operation1486810::Fail
// CI hash: 0x1486810 ?Fail@Operation1486810@@QEAAX_KPEBD@Z
// Adapted bodies: the compared body, from its twin 0x1486650 (unmapped/support/Operation1486650.cpp)
#include "Operation1486810.h"

#include <utility>

// Stores the error text unless the operation already has a status, then passes the status on.
void Operation1486810::Fail(std::uint64_t a_status, const char* a_text)
{
    if (status == 0) {
        Text1486650 text(a_text);
        response->errorText = std::move(text);
    }
    SetStatus(a_status);
}
