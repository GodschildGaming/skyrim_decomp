// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the twin 0xce5be0 (unmapped/support/Objce5be0); class and fields from the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CompactingStore, Store: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Store::storeEnd, Store::storeBlockMin: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Store::Functionce6ec0: GUESS(low); the owner is inferred from the two offsets and from the Store functions around this address
// Store::unk000, Store::unk030, Store::unk260, a_address: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace CompactingStore
{
    // The merged views in Store_ce60c0.h and Store_ce7410.h leave the two bounds used here unnamed.
    class Store
    {
    public:
        bool Functionce6ec0(std::uintptr_t a_address) const;  // compared: 0xce6ec0

        std::uint8_t   unk000[0x28];   // 000
        std::uintptr_t storeEnd;       // 028
        std::uint8_t   unk030[0x228];  // 030
        std::uintptr_t storeBlockMin;  // 258
        std::uint8_t   unk260[0x40];   // 260
    };
    static_assert(offsetof(Store, storeEnd) == 0x28, "storeEnd offset");
    static_assert(offsetof(Store, storeBlockMin) == 0x258, "storeBlockMin offset");
    static_assert(sizeof(Store) == 0x2A0, "CompactingStore::Store size");
}
