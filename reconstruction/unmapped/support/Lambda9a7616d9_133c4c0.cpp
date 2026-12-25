// Source exposure: mixed (pinned image listing; the image's RTTI and std::function tables).
// Code origin: an explicit instantiation of a standard library member, written after Lambda9a7616d9_133bd30.cpp; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x133c4c0 std::_Func_impl_no_alloc<Lambda9a7616d9, void, BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&>::_Move
// CI hash: 0x133c4c0 ?_Move@?$_Func_impl_no_alloc@ULambda9a7616d9@@XW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@std@@EEAAPEAV?$_Func_base@XW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@2@PEAX@Z
// Adapted bodies: none.
#include "Lambda9a7616d9_133c4c0.h"

// Moves the callable into the room at the given address.
template std::_Func_base<void, BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&>*
    std::_Func_impl_no_alloc<Lambda9a7616d9, void, BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&>::_Move(void*);
