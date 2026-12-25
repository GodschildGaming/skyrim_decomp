// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// UrlText_13e5980, FilledText13e5980, text, hasArguments, separator, a_text, Append13e5f70, Append143bd60, Value143bd60, a_value: GUESS(low) STANDIN
// EmptyText139e8f0, NullCheckedLogForwarders, Wrap13e5bf0: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>

#include "../wrappers/NullCheckedLogForwarders.h"
#include "EmptyText139e8f0.h"

struct Value143bd60;

// Such a text that starts with some characters.
template <std::size_t Room>
struct FilledText13e5980 : EmptyText139e8f0<Room>
{
    explicit FilledText13e5980(const char* a_text) { NullCheckedLogForwarders::Wrap13e5bf0(this, a_text); }
};

// The address of a request to the online service while it is put together. The merged Url_13e5b80.h has the same object
// as Url, without a constructor and with plain pointers for the text's vector.
class UrlText_13e5980
{
public:
    explicit UrlText_13e5980(const char* a_text);

    void Append13e5f70(const char* a_text);           // callee at 0x13e5f70
    void Append143bd60(const Value143bd60* a_value);  // callee at 0x143bd60

    FilledText13e5980<0xFA0> text;          // 000
    bool                     hasArguments;  // FC0
    char                     separator;     // FC1
};
static_assert(sizeof(UrlText_13e5980) == 0xFC8, "UrlText_13e5980 size");
