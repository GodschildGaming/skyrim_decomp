// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: the destructor is copied from the matched 0x552600 (reconstruction/unmapped/support/BSLimbIKModifierUtilityCastInfo_552600.cpp); its deleting form is compared here, and the pool is looked up before the size is rounded.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: 0x552df0 from reconstruction/unmapped/support/BSLimbIKModifierUtilityCastInfo_552600.cpp
// 0x552df0 BSLimbIKModifierUtilityCastInfo::~BSLimbIKModifierUtilityCastInfo
// CI hash: 0x552df0 ??_GBSLimbIKModifierUtilityCastInfo@@UEAAPEAXI@Z
#include "BSLimbIKModifierUtilityCastInfo_552df0.h"

// Returns the temporary LIFO cast-info buffer to the thread-local pool before base destruction.
BSLimbIKModifierUtilityCastInfo::~BSLimbIKModifierUtilityCastInfo()
{
    char* const buf = data;
    if (buf != nullptr) {
        const std::int32_t size = capacity;
        auto* const        pool = static_cast<LifoPool_552600*>(TlsGetValue(g_lifoTlsIndex_552600));
        const std::int32_t rounded = (size + 0x7F) & ~0x7F;
        const std::int32_t aligned = (rounded + 0x0F) & ~0x0F;
        if (rounded <= pool->slabSize && buf + aligned == pool->cur && pool->firstNonLifoEnd != buf) {
            pool->cur = buf;
        } else {
            pool->FreeBlock(buf, aligned);
        }
    }
    data = nullptr;
    capacity = 0;
}
