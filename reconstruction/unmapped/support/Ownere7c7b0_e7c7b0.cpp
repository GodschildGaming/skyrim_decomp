// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged 0xe7cfd0 (unmapped/support/Ownere7cfd0_e7cfd0), whose table types it uses; here the hash comes from the payload.
// SPDX-License-Identifier: CC0-1.0
// homeIndex, table, home, homeNext, stored, freeIndex, spare, link, kFree, kEnd: GUESS(low); placeholder names
// 0xe7c7b0 Ownere7c7b0::Functione7c7b0
// CI hash: 0xe7c7b0 ?Functione7c7b0@Ownere7c7b0@@QEAAXPEAXPEBUValuee7cfd0@@@Z
// Adapted bodies: Ownere7c7b0::Functione7c7b0, from 0xe7cfd0 (unmapped/support/Ownere7cfd0_e7cfd0) in this repository; no outside source.
#include "Ownere7c7b0_e7c7b0.h"

namespace
{
    // Marks a slot that holds nothing.
    constexpr std::uint64_t kFree = ~std::uint64_t(1);
    // Marks the last slot of a chain.
    constexpr std::uint64_t kEnd = ~std::uint64_t(0);
}

// Inserts the payload under its masked hash: an empty home slot is taken directly; an occupied one is resolved by moving the occupant to a free slot and relinking its chain.
void Ownere7c7b0::Functione7c7b0(void* a_allocator, const Valuee7cfd0* a_value)
{
    std::uint64_t homeIndex = a_value->unk08;
    if (header == nullptr) {
        Calleee82200(this, a_allocator, 8);
    } else if (header->count * 5 > header->mask * 4 + 4) {
        Calleee82200(this, a_allocator, header->mask * 2 + 2);
    }

    homeIndex &= header->mask;
    ++header->count;
    Headere7cfd0* table = header;

    Entrye7cfd0* home = &table->entries[homeIndex];
    const std::uint64_t homeNext = home->next;
    Valuee7cfd0 stored;
    if (homeNext == kFree) {
        home->next = kEnd;
        stored = *a_value;
    } else {
        std::uint64_t freeIndex = homeIndex;
        do {
            freeIndex = (freeIndex + 1) & table->mask;
        } while (table->entries[freeIndex].next != kFree);
        Entrye7cfd0* spare = &table->entries[freeIndex];
        if (home->hash == homeIndex) {
            spare->next = homeNext;
            spare->hash = home->hash;
            spare->value = home->value;
            stored = *a_value;
            home->next = freeIndex;
        } else {
            std::uint64_t* link = &table->entries[home->hash].next;
            while (*link != homeIndex) {
                link = &table->entries[*link].next;
            }
            spare->next = homeNext;
            spare->hash = home->hash;
            spare->value = home->value;
            *link = freeIndex;
            stored = *a_value;
            home->next = kEnd;
        }
    }
    home->hash = homeIndex;
    home->value = stored;
}
