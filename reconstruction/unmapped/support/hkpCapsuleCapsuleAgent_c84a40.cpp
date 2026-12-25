// Source exposure: mixed (the pinned image listing and its run-time type information; community headers and CrashLogger PDB names through hkpSphereCapsuleAgent_c82560.h).
// Code origin: original, from the pinned image listing; names as labelled in the header; the same statements as the matched 0xc82560 (unmapped/support/hkpSphereCapsuleAgent_c82560).
// SPDX-License-Identifier: CC0-1.0
// 0xc84a40 hkpCapsuleCapsuleAgent_c84a40::Create
// CI hash: 0xc84a40 ?Create@hkpCapsuleCapsuleAgent_c84a40@@SAPEAV1@PEBX00PEAVhkpContactMgr@@@Z
// Adapted bodies: none.
#include "hkpCapsuleCapsuleAgent_c84a40.h"

#include <new>

// Makes an agent for a pair of capsules; the bodies and the environment are not looked at.
hkpCapsuleCapsuleAgent_c84a40* hkpCapsuleCapsuleAgent_c84a40::Create(const void*, const void*, const void*, hkpContactMgr* a_mgr)
{
    auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryTlsIndex));
    void* mem = router->temp->blockAlloc(static_cast<std::int32_t>(sizeof(hkpCapsuleCapsuleAgent_c84a40)));
    return new (mem) hkpCapsuleCapsuleAgent_c84a40(a_mgr);
}
