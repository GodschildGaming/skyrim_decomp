// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x12542e0 Owner12542e0::ForwardToWallet
// Adapted bodies: none.
// CI hash: 0x12542e0 ?ForwardToWallet@Owner12542e0@@QEAA_K_KV?$function@$$A6AXXZ@std@@@Z
#include "Owner12542e0_12542e0.h"

// Passes a_arg and a_callback on to the wallet when both flags are set and the wallet exists; otherwise returns kNoResult12542e0. The by-value callback is released when the call returns.
std::uint64_t Owner12542e0::ForwardToWallet(std::uint64_t a_arg, std::function<void()> a_callback)
{
    std::uint64_t result = kNoResult12542e0;
    if (flag09 && flag0a && wallet0e0) {
        result = wallet0e0->Callee12c54f0(a_arg, a_callback);
    }
    return result;
}
