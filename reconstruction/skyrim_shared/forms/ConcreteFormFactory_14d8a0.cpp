// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; permitted sibling game code; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; EnchantmentItem::InitializeData is adapted from the sibling source named here, through the merged unit for 0x14dba0; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d8a0 ConcreteFormFactory<EnchantmentItem, 21>::CreateImpl
// CI hash: 0x14d8a0 ?CreateImpl@?$ConcreteFormFactory@VEnchantmentItem@@$0BF@@@UEAAPEAVTESForm@@XZ
// Sibling source: fo4-private@1b765c70 src/Shared/Magic/EnchantmentItem.cpp:25
// Adapted bodies: EnchantmentItem::InitializeData from fo4-private@1b765c70 src/Shared/Magic/EnchantmentItem.cpp:25 (author-permission), through the merged unit for 0x14dba0
#include "ConcreteFormFactory_14d8a0.h"

// Creates an enchantment on the engine heap.
template TESForm* ConcreteFormFactory<EnchantmentItem, 21>::CreateImpl();
