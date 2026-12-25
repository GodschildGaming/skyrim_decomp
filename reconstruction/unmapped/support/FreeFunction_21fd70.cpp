// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged 0x4e69c0 (reconstruction/unmapped/support/FreeFunction_4e69c0.cpp), with another item and block size; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x21fd70 Function21fd70
// CI hash: 0x21fd70 ?Function21fd70@@YAPEAUItem21fd70@@PEAUQueue21fd70@@@Z
// Adapted bodies: the compared body, from its twin 0x4e69c0 (reconstruction/unmapped/support/FreeFunction_4e69c0.cpp)
#include "FreeFunction_21fd70.h"

// guess: reserves the next item at the back of the queue, adding a block when the last one is full
Item21fd70* Function21fd70(Queue21fd70* a_queue)
{
    if (!a_queue->tail || a_queue->writePos == &a_queue->tail->items[16]) {
        Block21fd70* block = a_queue->freeBlocks;
        if (block) {
            a_queue->freeBlocks = block->next;
        } else {
            block = static_cast<Block21fd70*>(a_queue->GetBlock_ce3e60(sizeof(Block21fd70)));
        }
        a_queue->blocks.Append(block);
        a_queue->tail = block;
        a_queue->writePos = block->items;
        if (!a_queue->readPos) {
            a_queue->readPos = block->items;
        }
    }

    Item21fd70* item = a_queue->writePos;
    ++a_queue->size;
    a_queue->writePos = item + 1;
    return item;
}
