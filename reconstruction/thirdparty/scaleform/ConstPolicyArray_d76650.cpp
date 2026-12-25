// Source exposure: mixed (community headers, partly through GArrayDataBase_e5f480.h; the pinned image listing).
// Code origin: adapted; ConstPolicyArray::Reserve and the policy accessors follow the community headers cited below and are checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd76650 ConstPolicyArray<GWaitable::HandlerStruct, GlobalHeapAllocator<2>, GArrayConstPolicy<0, 16, true>>::Reserve
// CI hash: 0xd76650 ?Reserve@?$ConstPolicyArray@VHandlerStruct@GWaitable@@U?$GlobalHeapAllocator@$01@@U?$GArrayConstPolicy@$0A@$0BA@$00@@@@QEAAXPEBX_K@Z
// 0x118f550 ConstPolicyArray<Element118f550, AutoHeapAllocator, GArrayConstPolicy<0, 4, true>>::Reserve
// CI hash: 0x118f550 ?Reserve@?$ConstPolicyArray@UElement118f550@@UAutoHeapAllocator@@U?$GArrayConstPolicy@$0A@$03$00@@@@QEAAXPEBX_K@Z
// Adapted bodies: ConstPolicyArray::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT), as in the merged GArrayDataBase_e5f480.h. The GArrayConstPolicy accessors follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayConstPolicy.h:19 to 24 (MIT).
#include "ConstPolicyArray_d76650.h"

template void ConstPolicyArray<GWaitable::HandlerStruct, GlobalHeapAllocator<2>, GArrayConstPolicy<0, 16, true>>::Reserve(const void*, UPInt);
template void ConstPolicyArray<Element118f550, AutoHeapAllocator, GArrayConstPolicy<0, 4, true>>::Reserve(const void*, UPInt);
