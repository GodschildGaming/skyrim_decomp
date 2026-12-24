// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing and its RTTI).
// Code origin: adapted from the matched twin 0x21ed60 (unmapped/support/Obj21ed60), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, Task: EXE_RTTI
// CacheDrive_eda9f0: STANDIN GUESS(low); stands for BSResource::CacheDrive, which the RTTI names as the enclosing class
// refCount, entries, unk28: GUESS(low); the RTTI places a BSIntrusiveRefCounted base at 08
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/EhBSTArraySmartDtor.h"

namespace BSResource
{
    // A partial view of CacheDrive that only holds its nested Task. The merged CacheDrive headers do not declare Task.
    class CacheDrive_eda9f0
    {
    public:
        // Only the destructor slot is declared; the table has more.
        class Task
        {
        public:
            virtual ~Task();  // 00

            // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares BSIntrusiveRefCounted::_refCount volatile
            volatile std::uint32_t           refCount;     // 08
            EhBSTArraySmartDtor::Host_eda790 entries;      // 10
            std::uint8_t                     unk28[0x18];  // 28
        };
        static_assert(sizeof(Task) == 0x40, "the size that the deleting destructor at 0xedabc0 frees");
    };
    static_assert(offsetof(CacheDrive_eda9f0::Task, entries) == 0x10, "Task::entries offset");
}
