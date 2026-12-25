// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through TESObjectACTI_279580.h).
// Code origin: original factory method; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x279320 ConcreteFormFactory<TESObjectACTI, 24>::CreateImpl
// CI hash: 0x279320 ?CreateImpl@?$ConcreteFormFactory@VTESObjectACTI@@$0BI@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: the inline constructor in the header, from the merged unit for 0x279580 (reconstruction/unmapped/support/TESObjectACTI_279580)
#include "TESObjectACTI_279320.h"

// Creates an activator on the engine heap.
template <>
TESForm* ConcreteFormFactory<TESObjectACTI, 24>::CreateImpl()
{
    // The first base stands for TESForm and what the image puts between; it shares the object's address.
    return reinterpret_cast<TESForm*>(new TESObjectACTI_279320());
}
