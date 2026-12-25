// Source exposure: mixed (the pinned image listing; BSTArray.h on main, which draws on community declarations and the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x11eaf20 (unmapped/support/Owner11eaf20_11eaf20), itself a twin of 0x8fc2d0: source copied, names replaced by placeholders; the counted object type comes from the twin's header.
// Owner4e94a0, Owner4e94a0::refs, RefArray4e94a0, RefArray4e94a0::inlineRefs, RefArray4e94a0::count: GUESS(low)
// element, remaining, total: GUESS(low) STANDIN; placeholder names
#pragma once

#include "../../bscore/BSTArray.h"
#include "Owner11eaf20_11eaf20.h"

#include <cstddef>

// A small array of counted references: the allocator base holds the start of the inline storage, which continues in inlineRefs up to the element count.
class RefArray4e94a0 : public BSTSmallArrayHeapAllocator
{
public:
    // Releases every reference in order, frees the heap block, then clears the count.
    ~RefArray4e94a0()
    {
        if (GetData()) {
            std::uint32_t total = count.size;
            Ref11eaf20* element = static_cast<Ref11eaf20*>(GetData());
            if (total != 0) {
                std::size_t remaining = total;
                do {
                    element->~Ref11eaf20();
                    ++element;
                    --remaining;
                } while (remaining != 0);
            }
            Free();
            count.size = 0;
        }
    }

    Object11eaf20* inlineRefs[30];  // 18; the rest of the inline storage: each is one counted reference, held here as the object pointer it wraps
    BSTArrayBase   count;           // 108
};
static_assert(offsetof(RefArray4e94a0, count) == 0x108, "RefArray4e94a0::count offset");
static_assert(sizeof(RefArray4e94a0) == 0x110, "RefArray4e94a0 size");

// guess: the object whose first member is the array; what follows it is not seen here.
class Owner4e94a0
{
public:
    ~Owner4e94a0();  // compared: 0x4e94a0

    RefArray4e94a0 refs;  // 000
};
