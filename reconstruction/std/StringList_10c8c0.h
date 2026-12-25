// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringList_10c8c0, items, Add, a_text: GUESS(low); the class around the vector is not known
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include <string>
#include <vector>

template <int Use>
class StringList_10c8c0
{
public:
    void Add(std::string&& a_text);

    std::vector<std::string> items;  // 00
};
