// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h includes NullCheckedLogForwarders.h, which took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: original reconstruction from the pinned image listing; HeapBlock comes from reconstruction/unmapped/support/ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1486650 Operation1486650::Fail
// CI hash: 0x1486650 ?Fail@Operation1486650@@QEAAX_KPEBD@Z
// Adapted bodies: none
#include "Operation1486650.h"

#include <utility>

// Stores the error text unless the operation already has a status, then passes the status on.
void Operation1486650::Fail(std::uint64_t a_status, const char* a_text)
{
    if (status == 0) {
        Text1486650 text(a_text);
        response->errorText = std::move(text);
    }
    SetStatus(a_status);
}
