// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xecd2a0 Functionecd2a0
// Adapted bodies: none
#include "FreeFunction_ecd2a0.h"

// Initialize an empty intrusive list node with context00 set to a_context and tail10 pointing to head08.
ListEcd2a0* Functionecd2a0(ListEcd2a0* a_list, void* a_context)
{
    a_list->context00 = a_context;
    a_list->tail10 = &a_list->head08;
    a_list->head08 = nullptr;
    a_list->extra18 = nullptr;
    return a_list;
}
