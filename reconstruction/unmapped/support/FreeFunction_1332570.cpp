// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included headers name their own sources).
// Code origin: written from the pinned image listing as a twin of 0x12a06c0 (unmapped/support/FreeFunction_12a06c0), this author's own unit in the same change; its MakeCallable follows the merged unit unmapped/wrappers/SboPayloadBinders1.
// Adapted bodies: MakeCallable, instantiated from its twin 0x12a06c0 (unmapped/support/FreeFunction_12a06c0); that body is adapted from SboPayloadBinders1::Bind in unmapped/wrappers/SboPayloadBinders1 (this project).
// SPDX-License-Identifier: CC0-1.0
// 0x1332570 MakeCallable<ContentListCallable1332570>
// CI hash: 0x1332570 ??$MakeCallable@V?$CopyableCallable@UContentListClosure1332570@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VListContentResponse@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@UContentListClosure1332570@@@@YA?AV?$UniquePtr@V?$CopyableCallable@UContentListClosure1332570@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VListContentResponse@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@@bnet@@$$QEAUContentListClosure1332570@@PEAX_K@Z
#include "FreeFunction_1332570.h"

// Moves the closure of a content list callback into a new callable, in the buffer or on the heap.
template bnet::UniquePtr<ContentListCallable1332570> MakeCallable(
    ContentListClosure1332570&& a_closure, void* a_buffer, std::size_t a_size);
