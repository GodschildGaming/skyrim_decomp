// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function139e460, Range_139e460, begin, end, limit, state, Clear_139e460, Reset_139e460, g_active_139e460, g_release_139e460, Buffer_139e460, buffer, Discard_139e460, Release_139e460: GUESS(low)
#pragma once

extern "C" void* g_active_139e460;
extern "C" void (*g_release_139e460)(void*);
struct Buffer_139e460;
void Clear_139e460(void*, void*, Buffer_139e460*);
struct Range_139e460;
void Reset_139e460(Range_139e460*);

struct Buffer_139e460 {
    void* begin;
    void* end;
    void* limit;

// noexcept: the target's exception data has a terminate state covering this call.
    void Discard_139e460() noexcept
    {
        Clear_139e460(begin, end, this);
        end = begin;
    }

// noexcept: the target's exception data has a terminate state covering this call.
    void Release_139e460() noexcept
    {
        if (begin) {
            Clear_139e460(begin, end, this);
            if (g_active_139e460 && g_release_139e460)
                g_release_139e460(begin);
            begin = nullptr;
            end = nullptr;
            limit = nullptr;
        }
    }
};

struct Range_139e460 {
    Buffer_139e460 buffer;
    void* state;

    ~Range_139e460()
    {
        if (buffer.begin == buffer.end) {
            Reset_139e460(this);
        } else {
            buffer.Discard_139e460();
        }
        state = nullptr;
        buffer.Release_139e460();
    }
};

void Function139e460(Range_139e460* range);
