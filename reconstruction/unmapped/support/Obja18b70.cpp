// Source exposure: mixed (the pinned image listing; community declarations through BGSLocation_33a2c0.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa18b70 Obja18b70::Functiona18b70
// CI hash: 0xa18b70 ?Functiona18b70@Obja18b70@@SA_NPEAVNativeVMa18b70@@IPEBVBGSLocation@@@Z
// Adapted bodies: none.
#include "Obja18b70.h"

// The script function Location.IsLoaded: whether any part of the location is loaded.
bool Obja18b70::Functiona18b70(NativeVMa18b70* a_vm, std::uint32_t a_stackID, const BGSLocation* a_location)
{
    return a_location->loadedCount > 0;
}
