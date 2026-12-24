// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13d2850, Owner13d2850::Function13d2850: GUESS(low); placeholder class holding a free function as a static member
// kind: GUESS(low) STANDIN; placeholder names
// gKindName1ae5498, gKindName1b0abb0, gKindName1ae5478, gKindName1ae5488, gKindName1ae54a8, gKindName1ae54b0, gKindName1b0abb8, gKindName1ae54c0, gKindName1b0abc0, gKindName1b0abc8, gKindName18a7c40, g_text1ad26f8: GUESS(low); text constants of the image, not defined in this repository
#pragma once

#include <cstdint>

// Text constants the function returns; not yet defined in this repository.
extern const char gKindName1ae5498[];
extern const char gKindName1b0abb0[];
extern const char gKindName1ae5478[];
extern const char gKindName1ae5488[];
extern const char gKindName1ae54a8[];
extern const char gKindName1ae54b0[];
extern const char gKindName1b0abb8[];
extern const char gKindName1ae54c0[];
extern const char gKindName1b0abc0[];
extern const char gKindName1b0abc8[];
extern const char gKindName18a7c40[];
extern const char g_text1ad26f8[];

class Owner13d2850
{
public:
    // Returns the text constant for the values 1 to 11 in turn, and the last constant for any other value.
    static const char* Function13d2850(std::uint64_t kind);
};
