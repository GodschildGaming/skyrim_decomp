// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1257490 Owner1257490::Add
// Adapted bodies: none.
// CI hash: 0x1257490 ?Add@Owner1257490@@QEAA_KPEAVList1257490@@V?$function@$$A6AXXZ@std@@@Z
#include "Owner1257490_1257490.h"

#include <utility>

// guess: while the enabled flag is set, moves the callback into the list's call and returns the id it gives;
// otherwise returns the all-ones value.
std::size_t Owner1257490::Add(List1257490* a_list, std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled) {
        id = a_list->Callee12ba360(std::move(a_callback));
    }
    return id;
}
