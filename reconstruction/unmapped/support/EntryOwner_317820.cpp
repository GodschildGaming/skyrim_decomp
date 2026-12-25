// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: EntryOwner_317820::InsertAfter.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x317820 EntryOwner_317820::InsertAfter
// CI hash: 0x317820 ?InsertAfter@EntryOwner_317820@@QEAAXPEAUEntry_317820@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_0_o2.cpp:755
// Adapted bodies: EntryOwner_317820::InsertAfter.
#include "EntryOwner_317820.h"

// Without a place the entry goes first; so it does when the other one is not listed.
void EntryOwner_317820::InsertAfter(Entry_317820* a_item, Entry_317820* a_after)
{
    if (!a_item) {
        return;
    }
    if (!a_after) {
        EntryLink_317820* const head = &entries;
        if (head->item) {
            if (g_listHeapState_317820 != 2U) {
                g_listHeap_317820.EnsureInit(&g_listHeapState_317820);
            }
            EntryLink_317820* const displaced = new EntryLink_317820(head->item);
            displaced->next = head->next;
            head->next = displaced;
            head->item = a_item;
        } else {
            head->item = a_item;
        }
        return;
    }
    EntryLink_317820* const first = &entries;
    bool found = false;
    for (EntryLink_317820* node = first; node && !node->AtEnd() && !found; node = node->next) {
        if (node->item == a_after) {
            found = true;
            if (EntryLink_317820* const following = node->next) {
                if (following->item) {
                    if (g_listHeapState_317820 != 2U) {
                        g_listHeap_317820.EnsureInit(&g_listHeapState_317820);
                    }
                    EntryLink_317820* const displaced = new EntryLink_317820(following->item);
                    displaced->next = following->next;
                    following->next = displaced;
                    following->item = a_item;
                } else {
                    following->item = a_item;
                }
            } else {
                EntryLink_317820* tail = node;
                while (tail->next) {
                    tail = tail->next;
                }
                if (tail->item) {
                    if (g_listHeapState_317820 != 2U) {
                        g_listHeap_317820.EnsureInit(&g_listHeapState_317820);
                    }
                    EntryLink_317820* const added = new EntryLink_317820(a_item);
                    tail->next = added;
                } else {
                    tail->item = a_item;
                }
            }
        }
    }
    if (!found) {
        if (first->item) {
            if (g_listHeapState_317820 != 2U) {
                g_listHeap_317820.EnsureInit(&g_listHeapState_317820);
            }
            EntryLink_317820* const displaced = new EntryLink_317820(first->item);
            displaced->next = first->next;
            first->next = displaced;
            first->item = a_item;
        } else {
            first->item = a_item;
        }
    }
}
