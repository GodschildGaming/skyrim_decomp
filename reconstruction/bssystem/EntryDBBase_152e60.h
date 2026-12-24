// Source exposure: mixed (community headers; CrashLogger PDB names, none taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, Location, DoMount, DoUnmount, DoCreateStream, ErrorCode, ID, a_path, a_stream, a_location, a_readOnly: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// EntryDBBase, Entry: STANDIN EXE_RTTI
// name, stream: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); see EntryDBBase_20bd20.h for the shared names
// OpenStream, CreateStream, OpenByName, result, previous, opened, current, found, a_name, a_entry: GUESS(low) STANDIN
// Traits152e60, Traits42ded0, Traits42e280, Traits508cc0, Traits509070, Traits50e830, Traits5144f0, Traits5471e0: GUESS(low) STANDIN; one tag per instance, named by its address
#pragma once

#include "EntryDBBase_20bd20.h"

namespace BSResource
{
    // A place resources can be found in.
    class Location
    {
    public:
        virtual ~Location();          // 00
        virtual ErrorCode DoMount();  // 01
        virtual void DoUnmount();     // 02
        virtual ErrorCode DoCreateStream(const char* a_path, StreamPtr& a_stream, Location*& a_location, bool a_readOnly) = 0;  // 03

        // Opens a stream, rejecting a missing path first.
        ErrorCode CreateStream(const char* a_path, StreamPtr& a_stream, Location*& a_location, bool a_readOnly)
        {
            if (a_path) {
                return DoCreateStream(a_path, a_stream, a_location, a_readOnly);
            }
            return ErrorCode::kInvalidPath;
        }
    };

    // Opens a file by its name from the locations of the whole game; false when none has it.
    bool OpenByName(const ID& a_name, StreamPtr& a_stream);  // callee at 0xec8b10

    // Gives the stream of an entry, opening it when no thread has done so yet.
    template <class Traits>
    ErrorCode EntryDBBase<Traits>::OpenStream(Entry<Traits>* a_entry, const char* a_path, Location* a_location, StreamPtr& a_stream)
    {
        ErrorCode result = ErrorCode::kNotExist;
        StreamPtr previous;
        StreamPtr opened;
        StreamPtr current(a_entry->stream);
        for (;;) {
            if (TryExchange(a_entry->stream, current, previous) && current) {
                a_stream = current;
                result = ErrorCode::kNone;
                break;
            }
            if (previous) {
                // Another thread was first.
                a_stream = previous;
                result = ErrorCode::kNone;
                break;
            }
            if (!opened) {
                if (OpenByName(a_entry->name, opened)) {
                    current = opened;
                } else {
                    if (!a_location) {
                        break;
                    }
                    Location* found = nullptr;
                    result = a_location->CreateStream(a_path, opened, found, false);
                    if (result != ErrorCode::kNone) {
                        break;
                    }
                    current = opened;
                }
            }
        }
        return result;
    }
}

// One tag per instance. Which tags stand for the same database is not established.
struct Traits152e60;
struct Traits42ded0;
struct Traits42e280;
struct Traits508cc0;
struct Traits509070;
struct Traits50e830;
struct Traits5144f0;
struct Traits5471e0;
