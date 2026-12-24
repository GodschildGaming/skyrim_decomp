// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0xabf440 (same change); the class and its key type differ.
// SPDX-License-Identifier: CC0-1.0
// HandleIntMapNext_c6be90, GetNext, a_index, kFreeEntry: GUESS(low) STANDIN; the map class is not identified
#pragma once

#include <cstdint>

#include "HandleIntMap_c6be50.h"

class HandleIntMapNext_c6be90 : public HandleIntMapStorage_c6be50
{
public:
    static constexpr std::int64_t kFreeEntry = -1;

    std::int64_t GetNext(std::int64_t a_index) const;
};
