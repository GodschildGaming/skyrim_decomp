// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x59d250 Owner59d250::Function59d250
// Adapted bodies: none.
// CI hash: 0x59d250 ?Function59d250@Owner59d250@@QEAAPEAXXZ
#include "Owner59d250_59d250.h"

namespace
{
    // Identifier handed to the manager's callee.
    constexpr std::uint32_t kRequestId = 0x12e;
}

// guess: asks the first callee for a shared object; when there is one, passes the owner and the object to the manager's callee and returns its result, otherwise returns null.
void* Owner59d250::Function59d250()
{
    void* result = nullptr;
    std::shared_ptr<Referent59d250> shared = Callee5889f0(this);
    if (shared) {
        result = g_manager32049c0->Callee5f6220(kRequestId, this, shared);
    }
    return result;
}
