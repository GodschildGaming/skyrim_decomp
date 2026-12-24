// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// 0x6eb970 Owner6eb970::SortByKey
// CI hash: 0x6eb970 ?SortByKey@Owner6eb970@@QEAAXXZ
#include "Owner6eb970_6eb970.h"

namespace
{
    // Sorts the payload pointers of a list by exchanging them between nodes; nothing happens for an empty list.
    inline void SortList6eb970(Node6eb970* head)
    {
        if (head) {
            std::int32_t count = 0;
            for (Node6eb970* node = head; node; node = node->next) {
                if (node->data) {
                    ++count;
                }
            }
            bool swapped = true;
            Node6eb970* outer = head;
            for (std::int32_t remaining = count; remaining != 0 && swapped; --remaining) {
                swapped = false;
                // NOTE: original dereferences every node's payload in this pass, although the count above skips nodes
                // without one.
                for (Node6eb970* inner = outer; inner; inner = inner->next) {
                    if (outer->data->key > inner->data->key) {
                        Item6eb970* outerData = outer->data;
                        outer->data = inner->data;
                        swapped = true;
                        inner->data = outerData;
                    }
                }
                outer = outer->next;
            }
        }
    }
}

// guess: sorts the payload pointers of the list in ascending key order, by exchanging them between nodes; stops early when a pass changes nothing.
void Owner6eb970::SortByKey()
{
    SortList6eb970(&list);
}
