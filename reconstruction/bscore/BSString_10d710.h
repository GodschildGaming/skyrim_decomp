// Source exposure: mixed (community headers; a sibling name; the pinned image listing; locations in the FO4 sibling, reported by the origin check and not opened while drafting).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; the names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString, _data, _size, _capacity, c_str: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there an alias of a template, here a plain class
// Set: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only, which merged headers give to the callee at 0x10d710
// unk0C, the parameters: GUESS(low)
// Adapted bodies: BSString::BSString(const BSString&), BSString::operator= and BSString::c_str, treated as adapted, have the form of BSStringT in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT), which powerof3/CommonLibSSE@654e55f include/RE/B/BSString.h:102 (GPL-3.0) also carries; nothing was taken from the fork
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_e_o2.cpp:175 resembles BSString::operator= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

// The engine's owning string, for the units bscore/BSTArray_*.cpp whose elements hold one. Other headers have no declaration with a copy
// constructor, assignment and destructor together. BSStringT_5f8e60 in unmapped/support/BSUserContent.h is the closest one; its
// header brings another BSTArray.
class BSString
{
public:
    BSString() : _data(nullptr), _size(0), _capacity(0) {}
    BSString(const BSString& a_other) : _data(nullptr), _size(0), _capacity(0) { Set(a_other.c_str()); }
    ~BSString();  // callee at 0x10d6a0, declared only

    BSString& operator=(const BSString& a_other)
    {
        Set(a_other.c_str());
        return *this;
    }

    const char* c_str() const { return _data ? _data : ""; }

    // Keeps a copy of a_text; a length of 0 stands for the whole text.
    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710, declared only

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSString) == 0x10, "BSString size");
