// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG bodies as credited below).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreationsString, Set, c_str, text, length, a_other, a_text, a_maxLength, shown: GUESS(low) STANDIN; the engine string. The merged views of it, such as PathText of MarketplaceFile_589440.h, keep the copy constructor as a call; here it is written out
// Adapted bodies: CreationsString::CreationsString(const CreationsString&), CreationsString::c_str, treated as adapted: shaped like BSStringT (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 and :192, MIT)
#pragma once

#include <cstdint>

// A string that owns its copy of the text.
class CreationsString
{
public:
    CreationsString(const CreationsString& a_other) : text(nullptr), length(0) { Set(a_other.c_str(), 0); }
    ~CreationsString();

    void Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    const char* c_str() const
    {
        const char* shown = text;
        return shown ? shown : "";
    }

    char*         text;    // 00
    std::uint32_t length;  // 08
};
static_assert(sizeof(CreationsString) == 0x10, "a pointer and a length");
