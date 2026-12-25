// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// Code origin: adapted from the merged unit 0x131eb50 (unmapped/support/Owner131eb50_131eb50.cpp), with one argument less and with this function's own object
// SPDX-License-Identifier: CC0-1.0
// 0x131eac0 Owner131eac0::Function131eac0
// Adapted bodies: Function131eac0, from Owner131eb50::Function131eb50 (unmapped/support/Owner131eb50_131eb50.cpp)
#include "Owner131eac0.h"

#include <new>

// Makes the object in memory from the global hook and returns it.
Object131eac0* Owner131eac0::Function131eac0(
    const std::shared_ptr<void>& a_shared,
    Item131eac0* const& a_item,
    void* a_arg3,
    void* a_arg4)
{
    void* memory = Global3356368::unk(sizeof(Object131eac0));
    Item131eac0* item = a_item;
    return new (memory) Object131eac0(a_shared, item ? &item->unk08 : nullptr, a_arg3, a_arg4);
}
