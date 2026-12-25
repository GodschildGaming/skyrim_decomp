// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included headers name their own sources).
// Code origin: written from the pinned image listing; the shape of the function follows the merged unit unmapped/wrappers/SboPayloadBinders1.
// Adapted bodies: MakeCallable, from SboPayloadBinders1::Bind in unmapped/wrappers/SboPayloadBinders1 (this project).
// SPDX-License-Identifier: CC0-1.0
// 0x12a06c0 MakeCallable<PurchaseCallable12a06c0>
// CI hash: 0x12a06c0 ??$MakeCallable@V?$CopyableCallable@UPurchaseClosure12a06c0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VPurchaseResult@Wallet@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@UPurchaseClosure12a06c0@@@@YA?AV?$UniquePtr@V?$CopyableCallable@UPurchaseClosure12a06c0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VPurchaseResult@Wallet@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@@bnet@@$$QEAUPurchaseClosure12a06c0@@PEAX_K@Z
#include "FreeFunction_12a06c0.h"

// Moves the closure of a purchase callback into a new callable, in the buffer or on the heap.
template bnet::UniquePtr<PurchaseCallable12a06c0> MakeCallable(
    PurchaseClosure12a06c0&& a_closure, void* a_buffer, std::size_t a_size);
