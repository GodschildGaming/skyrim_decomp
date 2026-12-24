// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function117b030, Key_117b030, Ref_117b030, Pair_117b030, Record_117b030, retain_117b030, value, key, ref, extra, first, second, pair, ~Key_117b030, ~Ref_117b030, Value_117b030, payload: GUESS(low)
#pragma once

#include <cstdint>

struct Key_117b030 {
    void* value;
    Key_117b030(const Key_117b030&);
    ~Key_117b030();
};

void retain_117b030(void*);

struct Ref_117b030 {
    void* value;

    ~Ref_117b030();

    inline Ref_117b030(const Ref_117b030& source)
    {
        if (source.value)
            retain_117b030(source.value);
        value = source.value;
    }
};

struct Value_117b030 {
    Ref_117b030 ref;
    std::uint64_t extra;
};

struct Pair_117b030 {
    Key_117b030 key;
    Value_117b030 payload;
};

struct Record_117b030 {
    std::uint64_t first, second;
    Pair_117b030 pair;
};

Record_117b030 Function117b030(const Record_117b030& source);
