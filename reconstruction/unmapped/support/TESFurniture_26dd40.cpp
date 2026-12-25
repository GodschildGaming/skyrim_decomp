// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through TESFurniture_26df70.h).
// Code origin: original factory method; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26dd40 ConcreteFormFactory<TESFurniture, 40>::CreateImpl
// CI hash: 0x26dd40 ?CreateImpl@?$ConcreteFormFactory@VTESFurniture@@$0CI@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: the inline constructor in the header, from the merged unit for 0x26df70 (reconstruction/unmapped/support/TESFurniture_26df70)
#include "TESFurniture_26dd40.h"

// Creates a piece of furniture on the engine heap.
template <>
TESForm* ConcreteFormFactory<TESFurniture, 40>::CreateImpl()
{
    // The first base stands for TESForm and what the image puts between; it shares the object's address.
    return reinterpret_cast<TESForm*>(new TESFurniture_26dd40());
}
