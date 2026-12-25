// 0x1290ce0 Function1290ce0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_1290ce0.h"

// Validates readiness and name, looks up a shared handle, writes its ID to outId, and returns a status code.
// NOTE: original assumes outId is non-null when the service is ready and name is non-empty.
std::uint64_t Function1290ce0(const char* name, std::uint32_t arg1, std::uint32_t arg2, std::uint64_t* outId) {
    if (!IsReady_1290ce0()) {
        return 0x1000000000006ULL;
    }
    if (name == nullptr || name[0] == 0) {
        return 0x1000000000001ULL;
    }
    std::shared_ptr<Handle_1290ce0> handle = Lookup_1290ce0(name, arg1, arg2);
    *outId = GetId_1290ce0(handle.get());
    return 0ULL;
}
