// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing, over the compiler's own standard map; EraseRange has the form of that map's range erase.
// SPDX-License-Identifier: CC0-1.0
// 0x110dc0 NodeAllocator_110dc0::EraseRange
// CI hash: 0x110dc0 ?EraseRange@NodeAllocator_110dc0@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVPart110dc0@@@std@@@std@@@std@@@std@@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVPart110dc0@@@std@@@std@@@std@@@3@0@Z
// 0x114820 NodeAllocator_114820::EraseRange
// CI hash: 0x114820 ?EraseRange@NodeAllocator_114820@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVPart114820@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@std@@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVPart114820@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@3@0@Z
// 0x1246f0 NodeAllocator_1246f0::EraseRange
// CI hash: 0x1246f0 ?EraseRange@NodeAllocator_1246f0@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVPart1246f0@@@std@@@std@@@std@@@std@@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVPart1246f0@@@std@@@std@@@std@@@3@0@Z
// Adapted bodies: EraseRange, which has the form of the range erase of the compiler's own standard map
#include "NodeAllocator_110dc0.h"

// Removes a range of entries from the global map; the whole range empties the map in one step.
NameMap110dc0::iterator NodeAllocator_110dc0::EraseRange(NameMap110dc0::const_iterator a_first, NameMap110dc0::const_iterator a_last)
{
    if (a_first == g_names369ad10.begin() && a_last == g_names369ad10.end()) {
        Function110680(this);
        return g_names369ad10.begin();
    }
    while (a_first != a_last) {
        g_names369ad10.erase(a_first++);
    }
    // The standard map returns this from its own range erase: a plain iterator to the same node.
    return NameMap110dc0::iterator(a_first._Ptr, nullptr);
}

// Removes a range of entries from the global map; the whole range empties the map in one step.
KeyMap114820::iterator NodeAllocator_114820::EraseRange(KeyMap114820::const_iterator a_first, KeyMap114820::const_iterator a_last)
{
    if (a_first == g_names369ad38.begin() && a_last == g_names369ad38.end()) {
        Function113b70(this);
        return g_names369ad38.begin();
    }
    while (a_first != a_last) {
        g_names369ad38.erase(a_first++);
    }
    // The standard map returns this from its own range erase: a plain iterator to the same node.
    return KeyMap114820::iterator(a_first._Ptr, nullptr);
}

// Removes a range of entries from the global map; the whole range empties the map in one step.
NameMap1246f0::iterator NodeAllocator_1246f0::EraseRange(NameMap1246f0::const_iterator a_first, NameMap1246f0::const_iterator a_last)
{
    if (a_first == g_names369ae40.begin() && a_last == g_names369ae40.end()) {
        Function124040(this);
        return g_names369ae40.begin();
    }
    while (a_first != a_last) {
        g_names369ae40.erase(a_first++);
    }
    // The standard map returns this from its own range erase: a plain iterator to the same node.
    return NameMap1246f0::iterator(a_first._Ptr, nullptr);
}
