// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7d710 Functiond7d710
// Adapted bodies: none.

#include "FreeFunction_d7d710.h"

// Release the nodes, destroy the base and optionally free the list storage.
Listd7d710* Functiond7d710(Listd7d710* list, unsigned flags)
{
    while (list->head) {
        auto* next = list->head->next;
        g_allocatord7d710->table->release(g_allocatord7d710, list->head);
        list->head = next;
    }
    DestroyBased7d710(list);
    if (flags & 1) {
        if (!(flags & 4))
            g_allocatord7d710->table->release(g_allocatord7d710, list);
        else
            FreeSizedd7d710(list, sizeof(Listd7d710));
    }
    return list;
}
