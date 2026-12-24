// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d8ce0 BGSKeywordForm::Function1d8ce0
// CI hash: 0x1d8ce0 ?Function1d8ce0@BGSKeywordForm@@QEAAXPEAVBGSKeyword@@@Z
// Adapted bodies: none
#include "BGSKeywordForm_1d8ce0.h"

// Removes a keyword from the list, moving the last keyword into its place.
// BUG: original for the default keyword takes the number of entries searched as the position, not the match.
void BGSKeywordForm::Function1d8ce0(BGSKeyword* a_keyword)
{
    if (a_keyword) {
        std::uint32_t index = kNoKeywordIndex;
        std::uint32_t searched = 0;
        for (std::uint32_t i = 0; i < numKeywords; ++i) {
            if (keywords[i] == a_keyword) {
                index = searched;
                i = numKeywords;
            }
            ++searched;
        }

        BGSKeyword* defaultKeyword = GetDefaultKeyword();
        if (defaultKeyword && defaultKeyword == a_keyword) {
            index = searched;
        }

        if (index != kNoKeywordIndex) {
            keywords[index] = keywords[numKeywords - 1];
            --numKeywords;
        }
    }
}
