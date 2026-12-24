// Source exposure: mixed (published project source with community adaptations, local automated binary analysis).
// Code origin: Generated from matched 0xd36d40 (thirdparty/scaleform/Arrayd36d40), an adaptation of CommonLibSSE-NG GArrayDataBase::Reserve. The element size and statistics id are inferred. Storage and policy accessors are in ScaleformArrayStorage.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe6ba00 Arraye6ba00::Reserve
// CI hash: 0xe6ba00 ?Reserve@Arraye6ba00@@QEAAXPEBX_K@Z
// Adapted bodies: Arraye6ba00::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT). The allocation calls use the heap declaration in reconstruction/unmapped/support/FreeFunction_cff340.h and the descriptor type in reconstruction/unmapped/support/FreeFunction_e81170.h.
// gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// desc: GUESS(low)
#include "Arraye6ba00.h"

#include <cstdint>

#include "../../unmapped/support/FreeFunction_cff340.h"
#include "../../unmapped/support/FreeFunction_e81170.h"

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
// The heap address is not used: the allocation goes to the global heap.
void Arraye6ba00::Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity)
{
    if (NeverShrinking() && a_newCapacity < GetCapacity()) {
        return;
    }

    if (a_newCapacity < GetMinCapacity()) {
        a_newCapacity = GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            g_globalHeapcff340->Free(data);
            data = nullptr;
        }
        SetCapacity(0);
    } else {
        const std::uint64_t gran = GetGranularity();
        const std::uint64_t newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data) {
            data = g_globalHeapcff340->Realloc(data, sizeof(Elemente6ba00) * newCapacity);
        } else {
            AllocDesc_e81170 desc{2};
            data = g_globalHeapcff340->Alloc(sizeof(Elemente6ba00) * newCapacity, &desc);
        }
        SetCapacity(newCapacity);
    }
}
