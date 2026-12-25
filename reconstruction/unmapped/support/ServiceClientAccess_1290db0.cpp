// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1290db0 ServiceClientAccess_1290db0::SetFlagDA21
// CI hash: 0x1290db0 ?SetFlagDA21@ServiceClientAccess_1290db0@@SA_K_N@Z
// 0x1290ee0 ServiceClientAccess_1290db0::GetText
// CI hash: 0x1290ee0 ?GetText@ServiceClientAccess_1290db0@@SAPEBDXZ
// Adapted bodies: none.
#include "ServiceClientAccess_1290db0.h"

// Sets a flag of the client. Returns zero, or an error code when the service is not ready.
std::uint64_t ServiceClientAccess_1290db0::SetFlagDA21(bool a_value)
{
    if (!IsReady_12fce70()) {
        return kNotReady;
    }
    GetContext_12fc5f0()->client->flagDA21 = a_value;
    return 0;
}

// Returns the client's text, which is empty while there is no client.
const char* ServiceClientAccess_1290db0::GetText()
{
    if (GetContext_12fc5f0()->client) {
        return GetContext_12fc5f0()->client->text.Get();
    }
    return EmptyText1b58020::text;
}
