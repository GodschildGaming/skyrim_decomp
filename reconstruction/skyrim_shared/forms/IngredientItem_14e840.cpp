// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e840 ConcreteFormFactory<IngredientItem, 30>::CreateImpl
// CI hash: 0x14e840 ?CreateImpl@?$ConcreteFormFactory@VIngredientItem@@$0BO@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: the constructor of IngredientItem_14e840 in the header, from the merged unit of 0x14eaf0 (reconstruction/unmapped/support/IngredientItem_14eaf0.cpp)
#include "IngredientItem_14e840.h"

// Creates an ingredient on the engine heap.
template <>
TESForm* ConcreteFormFactory<IngredientItem, 30>::CreateImpl()
{
    IngredientItem_14e840* ingredient = new IngredientItem_14e840();
    // The merged bases of the view do not derive from the declared TESForm; the form starts at offset 0.
    return reinterpret_cast<TESForm*>(ingredient);
}
