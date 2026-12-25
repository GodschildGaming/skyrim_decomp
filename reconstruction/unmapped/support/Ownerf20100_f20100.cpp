// Source exposure: mixed (the pinned image listing; names from unmapped/support/Ownerf20030_f20030.h and the headers it includes, bscore/BSTSmartPointer.h, bscore/Unlockce0980.h and skyrim_shared/forms/TESObjectARMO_27e540.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf20100 Ownerf20030::Functionf20100
// Adapted bodies: none.
// CI hash: 0xf20100 ?Functionf20100@Ownerf20030@@QEAAXXZ
#include "Ownerf20100_f20100.h"

// Removes the first reference to the held object from the global list; the last reference of the list takes its
// place. Without an object, or without a reference to it in the list, nothing changes.
void Ownerf20030::Functionf20100()
{
    if (object.ptr) {
        const std::uint32_t index = g_list331dc98.Find(object);
        if (index != Listf20030::kNotFound) {
            g_list331dc98.Erase(index, 1);
        }
    }
}
