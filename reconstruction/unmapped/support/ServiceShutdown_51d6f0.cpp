// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_2428a0.cpp, which has one more identifier.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x51d6f0 ServiceShutdown_51d6f0::Function51d6f0
// CI hash: 0x51d6f0 ?Function51d6f0@ServiceShutdown_51d6f0@@SAXXZ
// Adapted bodies: ServiceShutdown_51d6f0::Function51d6f0 follows Function2428a0 from this repository (unmapped/support/FreeFunction_2428a0.cpp, CC0-1.0)
#include "ServiceShutdown_51d6f0.h"

// Stops the service, lets it finish its work, takes its entry out of the shared table and destroys it.
// NOTE: original quirk: the service is used before it is tested.
void ServiceShutdown_51d6f0::Function51d6f0()
{
    g_service32035e8->Stop();
    g_service32035e8->Function51f510(true);

    void* removed;
    FunctionECE880(g_serviceId32035dc, removed);

    if (g_service32035e8) {
        g_service32035e8->Destroy(0);
        g_service32035e8 = nullptr;
    }
}
