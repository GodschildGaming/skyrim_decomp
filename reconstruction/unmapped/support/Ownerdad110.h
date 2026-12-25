// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Nodedad110, Textdad110, Ownerdad110: GUESS(low) STANDIN
// unk00, a_text, Functiondad110, a_environment, a_name, a_value, Functiond13d30: GUESS(low)
#pragma once

#include <cstring>

struct Nodedad110
{
    const char* unk00;  // 00
};

class Textdad110
{
public:
    bool operator==(const char* a_text) const { return std::strcmp(unk00->unk00, a_text) == 0; }

    const Nodedad110* unk00;  // 00
};

class Ownerdad110
{
public:
    bool Functiondad110(void* a_environment, const Textdad110& a_name, const void* a_value);
    bool Functiond13d30(void* a_environment, const Textdad110& a_name, const void* a_value);
};
