// Source exposure: mixed (the pinned image listing; sibling code through the shared header).
// Code origin: original reconstruction from the pinned image listing; the function itself is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12bba10 std::vector<Element12bb990>::_Emplace_reallocate
// CI hash: 0x12bba10 ??$_Emplace_reallocate@VElement12bb990@@@?$vector@VElement12bb990@@V?$HookAllocator@VElement12bb990@@@@@std@@QEAAPEAVElement12bb990@@QEAV2@$$QEAV2@@Z
// 0x139ee90 std::vector<Element139ee90>::_Emplace_reallocate
// CI hash: 0x139ee90 ??$_Emplace_reallocate@UElement139ee90@@@?$vector@UElement139ee90@@V?$HookAllocator@UElement139ee90@@@@@std@@QEAAPEAUElement139ee90@@QEAU2@$$QEAU2@@Z
// 0x13f55a0 std::vector<Element13f55a0>::_Emplace_reallocate
// CI hash: 0x13f55a0 ??$_Emplace_reallocate@$$V@?$vector@UElement13f55a0@@V?$HookAllocator@UElement13f55a0@@@@@std@@QEAAPEAUElement13f55a0@@QEAU2@@Z
// 0x13f5ab0 std::vector<Element13f5ab0>::_Emplace_reallocate
// CI hash: 0x13f5ab0 ??$_Emplace_reallocate@$$V@?$vector@UElement13f5ab0@@V?$HookAllocator@UElement13f5ab0@@@@@std@@QEAAPEAUElement13f5ab0@@QEAU2@@Z
// 0x13f6b40 std::vector<Element13f6b40>::_Emplace_reallocate
// CI hash: 0x13f6b40 ??$_Emplace_reallocate@$$V@?$vector@UElement13f6b40@@V?$HookAllocator@UElement13f6b40@@@@@std@@QEAAPEAUElement13f6b40@@QEAU2@@Z
// 0x14513b0 std::vector<Element14513b0>::_Emplace_reallocate
// CI hash: 0x14513b0 ??$_Emplace_reallocate@UElement14513b0@@@?$vector@UElement14513b0@@V?$HookAllocator@UElement14513b0@@@@@std@@QEAAPEAUElement14513b0@@QEAU2@$$QEAU2@@Z
// 0x1451be0 std::vector<Element1451be0>::_Emplace_reallocate
// CI hash: 0x1451be0 ??$_Emplace_reallocate@UElement1451be0@@@?$vector@UElement1451be0@@V?$HookAllocator@UElement1451be0@@@@@std@@QEAAPEAUElement1451be0@@QEAU2@$$QEAU2@@Z
// Adapted bodies: none.
#include "HookAllocator_12bba10.h"

// Each of these moves the elements to a larger block and makes one new element on the way.
template Element12bb990* std::vector<Element12bb990, HookAllocator<Element12bb990>>::_Emplace_reallocate<Element12bb990>(Element12bb990* const, Element12bb990&&);
template Element139ee90* std::vector<Element139ee90, HookAllocator<Element139ee90>>::_Emplace_reallocate<Element139ee90>(Element139ee90* const, Element139ee90&&);
template Element13f55a0* std::vector<Element13f55a0, HookAllocator<Element13f55a0>>::_Emplace_reallocate<>(Element13f55a0* const);
template Element13f5ab0* std::vector<Element13f5ab0, HookAllocator<Element13f5ab0>>::_Emplace_reallocate<>(Element13f5ab0* const);
template Element13f6b40* std::vector<Element13f6b40, HookAllocator<Element13f6b40>>::_Emplace_reallocate<>(Element13f6b40* const);
template Element14513b0* std::vector<Element14513b0, HookAllocator<Element14513b0>>::_Emplace_reallocate<Element14513b0>(Element14513b0* const, Element14513b0&&);
template Element1451be0* std::vector<Element1451be0, HookAllocator<Element1451be0>>::_Emplace_reallocate<Element1451be0>(Element1451be0* const, Element1451be0&&);
