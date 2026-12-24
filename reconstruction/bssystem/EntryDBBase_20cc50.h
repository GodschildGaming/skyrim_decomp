// Source exposure: mixed (community headers; CrashLogger PDB names, none taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, ErrorCode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EntryDBBase, Entry: STANDIN EXE_RTTI
// ctrl, stream, rootLocation: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); see EntryDBBase_20bd20.h for the shared names
// BeginLoad, EntryT, result, backoff, current, opened, previous, state, a_entry, a_begun: GUESS(low) STANDIN
// Traits20cc50, Traits4301e0, Traits430370, Traits50a230, Traits50ff90, Traits515680: GUESS(low) STANDIN; one tag per instance, named by the address of its function here
#pragma once

#include "EntryDBBase_20bd20.h"

namespace BSResource
{
    // Tries to make the caller the one who loads the entry; a_begun tells whether it is.
    template <class Traits>
    ErrorCode EntryDBBase<Traits>::BeginLoad(Entry<Traits>* a_entry, std::uint32_t& a_begun)
    {
        using EntryT = Entry<Traits>;

        ErrorCode   result;
        SpinBackoff backoff;
        long        current = a_entry->ctrl;
        StreamPtr   opened;
        a_begun = 0;
        for (;;) {
            // Interlocked updates below: the state word is shared between threads; a change by another one means another try.
            const long previous = current;
            const long state = current & EntryT::kStateMask;
            if (current == (EntryT::kStateNew | 1)) {
                // Nobody has asked for this entry before.
                TryExchange(a_entry->stream, a_entry->stream, opened);
                if (opened) {
                    // Another thread may have changed the state since it was read.
                    current = _InterlockedCompareExchange(&a_entry->ctrl, EntryT::kStateLoading | 1, EntryT::kStateNew | 1);
                    if (current == (EntryT::kStateNew | 1)) {
                        a_begun = 1;
                        result = ErrorCode::kBusy;
                        break;
                    }
                } else {
                    if (!rootLocation) {
                        result = ErrorCode::kNotExist;
                        break;
                    }
                    // Another thread may have changed the state since it was read.
                    current = _InterlockedCompareExchange(&a_entry->ctrl, EntryT::kStateOpening | 1, EntryT::kStateNew | 1);
                    if (current == (EntryT::kStateNew | 1)) {
                        a_begun = 1;
                        result = ErrorCode::kBusy;
                        break;
                    }
                }
            } else if (state == EntryT::kStateChanging) {
                backoff.Pause();
                current = a_entry->ctrl;
            } else if (state == EntryT::kStateReleased) {
                // The stream is kept, so the entry can be loaded again.
                TryExchange(a_entry->stream, a_entry->stream, opened);
                if (!opened) {
                    result = ErrorCode::kNotExist;
                    break;
                }
                // Another thread may have changed the state since it was read.
                current = _InterlockedCompareExchange(&a_entry->ctrl, (current & EntryT::kUseCountMask) | EntryT::kStateLoading, current);
                if (current == previous) {
                    a_begun = 1;
                    result = ErrorCode::kBusy;
                    break;
                }
            } else {
                result = state == EntryT::kStateLoaded || state == EntryT::kStateFailed ? ErrorCode::kNone : ErrorCode::kBusy;
                break;
            }
        }
        return result;
    }
}

// One tag per instance. Which tags stand for the same database is not established.
struct Traits20cc50;
struct Traits4301e0;
struct Traits430370;
struct Traits50a230;
struct Traits50ff90;
struct Traits515680;
