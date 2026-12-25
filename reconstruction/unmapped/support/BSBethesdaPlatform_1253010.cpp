// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names).
// Code origin: written after the merged unmapped/support/BSBethesdaPlatform_1253b60 (0x1253b60), which passes one value and a callback on the same way; the class text is from its header, and the types are this function's own.
// SPDX-License-Identifier: CC0-1.0
// 0x1253010 BSPlatform::BSBethesdaPlatform::CredentialsAuthenticate
// CI hash: 0x1253010 ?CredentialsAuthenticate@BSBethesdaPlatform@BSPlatform@@QEAA_KPEBD0V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
// Adapted bodies: BSBethesdaPlatform::CredentialsAuthenticate, from BSBethesdaPlatform::Function1253b60 (unmapped/support/BSBethesdaPlatform_1253b60.cpp)
#include "BSBethesdaPlatform_1253010.h"

// Passes a sign-in on while the platform is enabled and has a client. Returns what the client returns, or -1 when nothing was sent.
std::uint64_t BSPlatform::BSBethesdaPlatform::CredentialsAuthenticate(const char* a_name, const char* a_password, ResultCallback a_callback)
{
    std::uint64_t request = static_cast<std::uint64_t>(-1);
    if (enabled && onlineClient) {
        request = onlineClient->CredentialsAuthenticate(a_name, a_password, a_callback);
    }
    return request;
}
