// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10c8c0 StringList_10c8c0<1>::Add
// CI hash: 0x10c8c0 ?Add@?$StringList_10c8c0@$00@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// 0x10c910 StringList_10c8c0<2>::Add
// CI hash: 0x10c910 ?Add@?$StringList_10c8c0@$01@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Adapted bodies: none.
#include "StringList_10c8c0.h"

#include <utility>

// Moves a text to the end of the list.
template <int Use>
void StringList_10c8c0<Use>::Add(std::string&& a_text)
{
    items.push_back(std::move(a_text));
}

template class StringList_10c8c0<1>;
template class StringList_10c8c0<2>;
