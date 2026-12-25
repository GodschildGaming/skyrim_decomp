// Source exposure: mixed (the pinned image listing; community headers; names from the 2013 linker map; through NiPointer.h and BSTScatterTableKernel_12b7770.h, sibling code and sibling game-code names).
// Code origin: reconstruction from the pinned image listing; it follows 0x3c9b90 (ScatterTable3c9b90.cpp), with a four-byte key and the entry copy in a helper of its own.
// Adapted bodies: ConditionalRemoveAt, from 0x3c9b90 (unmapped/support/ScatterTable3c9b90)
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x865270 ScatterTable865270<CountedObject865270>::ConditionalRemoveAt
// CI hash: 0x865270 ?ConditionalRemoveAt@?$ScatterTable865270@VCountedObject865270@@@@QEAA_NPEAU?$BSTScatterTableEntry@VKey865270@@V?$NiPointer@VCountedObject865270@@@@UBSTScatterTableDefaultKVStorage@@@@IAEBVKey865270@@AEAUAlwaysMatchExtractValueFunctor@1@@Z
// 0xcd10d0 ScatterTable865270<CountedObjectcd10d0>::ConditionalRemoveAt
// CI hash: 0xcd10d0 ?ConditionalRemoveAt@?$ScatterTable865270@VCountedObjectcd10d0@@@@QEAA_NPEAU?$BSTScatterTableEntry@VKey865270@@V?$NiPointer@VCountedObjectcd10d0@@@@UBSTScatterTableDefaultKVStorage@@@@IAEBVKey865270@@AEAUAlwaysMatchExtractValueFunctor@1@@Z
// Names as labelled in the header.
#include "ScatterTable865270.h"

// Finds the entry for a_key, hands its value to a_functor and takes the entry out of its chain; tells whether it did.
template <class Object>
bool ScatterTable865270<Object>::ConditionalRemoveAt(EntryType* a_table, std::uint32_t a_hash, const Key865270& a_key, AlwaysMatchExtractValueFunctor& a_functor)
{
    bool removed = false;
    if (a_table) {
        EntryType* entry = &a_table[a_hash & (uiSize - 1)];
        if (entry->pNext) {
            EntryType* previous = nullptr;
            bool found = false;
            do {
                if (entry->Key == a_key) {
                    found = true;
                    removed = a_functor(entry->Key, entry->Value);
                    if (removed) {
                        EntryType* const next = entry->pNext;
                        if (next == pSentinel) {
                            if (previous) {
                                previous->pNext = pSentinel;
                            }
                            entry->pNext = nullptr;
                            entry->Value.~NiPointer();
                        } else {
                            // The next entry of the chain moves into the place that became free.
                            entry->pNext = nullptr;
                            entry->Value.~NiPointer();
                            MoveEntry865270(entry, next);
                            next->pNext = nullptr;
                        }
                        ++uiFree;
                    }
                } else {
                    previous = entry;
                    entry = entry->pNext;
                }
            } while (!found && entry != pSentinel);
        }
    }
    return removed;
}

template bool ScatterTable865270<CountedObject865270>::ConditionalRemoveAt(EntryType*, std::uint32_t, const Key865270&, AlwaysMatchExtractValueFunctor&);
template bool ScatterTable865270<CountedObjectcd10d0>::ConditionalRemoveAt(EntryType*, std::uint32_t, const Key865270&, AlwaysMatchExtractValueFunctor&);
