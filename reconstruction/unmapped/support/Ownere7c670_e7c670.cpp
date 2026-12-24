// Source exposure: mixed (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownerd06700_d06700).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd06700 (unmapped/support/Ownerd06700_d06700): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// 0xe7c670 Ownere7c670::Functione7c670
// CI hash: 0xe7c670 ?Functione7c670@Ownere7c670@@QEAAXPEAXPEBUValuee7c670@@@Z
// Adapted bodies: Ownere7c670::Functione7c670, copied from the twin unit reconstruction/unmapped/support/Ownerd06700_d06700 (this project, CC0-1.0).
#include "Ownere7c670_e7c670.h"

namespace
{
    constexpr std::uint64_t kFree = ~std::uint64_t(1);
    constexpr std::uint64_t kEnd = ~std::uint64_t(0);

    // Copies the occupant of a slot into a free slot, keeping its link to the next slot of its chain.
    inline void MoveOccupant(Entrye7c670* a_spare, const Entrye7c670* a_home, std::uint64_t a_next)
    {
        a_spare->next = a_next;
        a_spare->hash = a_home->hash;
        a_spare->value = a_home->value;
    }
}

// Inserts the payload under the masked hash: a free slot at that index is taken directly; an occupied one is resolved by moving the occupant to a free slot and relinking its chain.
void Ownere7c670::Functione7c670(void* a_allocator, const Valuee7c670* a_value)
{
    std::uint64_t hash = a_value->hash;
    if (header == nullptr) {
        Calleee82060(this, a_allocator, 8);
    } else if (header->count * 5 > header->mask * 4 + 4) {
        Calleee82060(this, a_allocator, header->mask * 2 + 2);
    }

    hash &= header->mask;
    ++header->count;
    Headere7c670* table = header;

    Entrye7c670* home = &table->entries[hash];
    const std::uint64_t homeNext = home->next;
    Valuee7c670 value;
    if (homeNext == kFree) {
        home->next = kEnd;
        value = *a_value;
    } else {
        std::uint64_t freeIndex = hash;
        do {
            freeIndex = (freeIndex + 1) & table->mask;
        } while (table->entries[freeIndex].next != kFree);
        Entrye7c670* spare = &table->entries[freeIndex];
        if (home->hash == hash) {
            MoveOccupant(spare, home, homeNext);
            value = *a_value;
            home->next = freeIndex;
        } else {
            std::uint64_t* link = &table->entries[home->hash].next;
            while (*link != hash) {
                link = &table->entries[*link].next;
            }
            MoveOccupant(spare, home, homeNext);
            *link = freeIndex;
            value = *a_value;
            home->next = kEnd;
        }
    }
    home->hash = hash;
    home->value = value;
}
