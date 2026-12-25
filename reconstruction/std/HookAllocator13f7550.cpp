// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original; the compiler's standard vector with an allocator reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13f7550 vector::_Emplace_reallocate
// CI hash: 0x13f7550 ??$_Emplace_reallocate@UElement13f7550@@@?$vector@UElement13f7550@@U?$HookAllocator13f7550@UElement13f7550@@@@@std@@QEAAPEAUElement13f7550@@PEAU2@$$QEAU2@@Z
// 0x13f7700 vector::_Emplace_reallocate
// CI hash: 0x13f7700 ??$_Emplace_reallocate@UElement13f7700@@@?$vector@UElement13f7700@@U?$HookAllocator13f7550@UElement13f7700@@@@@std@@QEAAPEAUElement13f7700@@PEAU2@$$QEAU2@@Z
// 0x14516e0 vector::_Emplace_reallocate
// CI hash: 0x14516e0 ??$_Emplace_reallocate@UElement14516e0@@@?$vector@UElement14516e0@@U?$HookAllocator13f7550@UElement14516e0@@@@@std@@QEAAPEAUElement14516e0@@PEAU2@$$QEAU2@@Z
// Adapted bodies: none.
#include "HookAllocator13f7550.h"

// The insertion of a moved text that needs a larger block.
template Element13f7550* std::vector<Element13f7550, HookAllocator13f7550<Element13f7550>>::_Emplace_reallocate<Element13f7550>(Element13f7550*, Element13f7550&&);
template Element13f7700* std::vector<Element13f7700, HookAllocator13f7550<Element13f7700>>::_Emplace_reallocate<Element13f7700>(Element13f7700*, Element13f7700&&);
template Element14516e0* std::vector<Element14516e0, HookAllocator13f7550<Element14516e0>>::_Emplace_reallocate<Element14516e0>(Element14516e0*, Element14516e0&&);
