// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1307350 std::vector<std::shared_ptr<SharedItem1307350>, HookAllocator_12740b0>::_Umove
// CI hash: 0x1307350 ?_Umove@?$vector@V?$shared_ptr@USharedItem1307350@@@std@@U?$HookAllocator_12740b0@V?$shared_ptr@USharedItem1307350@@@std@@@@@std@@AEAAPEAV?$shared_ptr@USharedItem1307350@@@2@PEAV32@00@Z
// 0x1306fe0 std::vector<std::shared_ptr<SharedItem1307350>, HookAllocator_12740b0>::_Change_array
// CI hash: 0x1306fe0 ?_Change_array@?$vector@V?$shared_ptr@USharedItem1307350@@@std@@U?$HookAllocator_12740b0@V?$shared_ptr@USharedItem1307350@@@std@@@@@std@@AEAAXQEAV?$shared_ptr@USharedItem1307350@@@2@_K1@Z
// 0x13c2460 std::vector<int, HookAllocator_12740b0<int>>::operator=
// CI hash: 0x13c2460 ??4?$vector@HU?$HookAllocator_12740b0@H@@@std@@QEAAAEAV01@$$QEAV01@@Z
// 0x142b9a0 std::vector<bool, HookAllocator_12740b0<bool>>::clear
// CI hash: 0x142b9a0 ?clear@?$vector@_NU?$HookAllocator_12740b0@_N@@@std@@QEAAXXZ
// Adapted bodies: none.
#include "HookAllocator_12740b0.h"

// Moves a range of shared pointers into raw memory.
template std::shared_ptr<SharedItem1307350>* std::vector<std::shared_ptr<SharedItem1307350>, HookAllocator_12740b0<std::shared_ptr<SharedItem1307350>>>::_Umove(
    std::shared_ptr<SharedItem1307350>*, std::shared_ptr<SharedItem1307350>*, std::shared_ptr<SharedItem1307350>*);

// Destroys the old items and takes over new storage.
template void std::vector<std::shared_ptr<SharedItem1307350>, HookAllocator_12740b0<std::shared_ptr<SharedItem1307350>>>::_Change_array(
    std::shared_ptr<SharedItem1307350>*, std::size_t, std::size_t);

// Takes over the storage of another vector.
template std::vector<int, HookAllocator_12740b0<int>>& std::vector<int, HookAllocator_12740b0<int>>::operator=(std::vector<int, HookAllocator_12740b0<int>>&&) noexcept(noexcept(std::declval<std::vector<int, HookAllocator_12740b0<int>>&>() = std::declval<std::vector<int, HookAllocator_12740b0<int>>>()));

// Removes every bit.
template void std::vector<bool, HookAllocator_12740b0<bool>>::clear() noexcept;
