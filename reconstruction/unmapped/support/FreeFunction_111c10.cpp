// Source exposure: mixed (the pinned image listing; the merged header MessageHandler_fdca20.h, which draws on community declarations and on the fo4-private sibling).
// Code origin: original reconstruction from the pinned image listing; the array comes from MessageHandler_fdca20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x111c10 PushBack111c10
// CI hash: 0x111c10 ?PushBack111c10@@YAIAEAV?$BSTArray@UHandle_111c10@@VBSTArrayHeapAllocator@@@@$$QEAUHandle_111c10@@@Z
// Adapted bodies: the append steps follow BSTArray::Add in skyrim/controls/MessageHandler_fdca20.h, without its test for a failed growth.
// PushBack111c10: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through skyrim/controls/MessageHandler_fdca20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#include "FreeFunction_111c10.h"

#include <new>

// Makes room for one more element at the end and moves the value into it; returns its index.
std::uint32_t PushBack111c10(BSTArray<Handle_111c10, BSTArrayHeapAllocator>& a_array, Handle_111c10&& a_value)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.QAllocSize(), sizeof(Handle_111c10));
    ::new (static_cast<Handle_111c10*>(a_array.QBuffer()) + index) Handle_111c10(static_cast<Handle_111c10&&>(a_value));
    return index;
}
