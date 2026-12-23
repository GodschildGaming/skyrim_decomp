// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: adapted in part: the class follows InlineText in the merged unmapped/support/ServiceRequest.h, and the logging block is from the merged unmapped/wrappers/NullCheckedLogForwarders.cpp; the rest is original, from the pinned image listing.
// Adapted bodies: the logging block, from NullCheckedLogForwarders::Wrap134a850 (reconstruction/unmapped/wrappers/NullCheckedLogForwarders.cpp).
// SPDX-License-Identifier: CC0-1.0
// InlineText_12dc0e0, InlineText_12dc0e0::Append, heap, length, inlineText, a_text, a_count: GUESS(low) STANDIN; a view of InlineText
// kWarning: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// The logging functions, from the units that define them. The C declarations of the same functions in
// NullCheckedLogForwarders.h are taken as unable to throw, and the unwind data of these constructors
// covers the logging calls.
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"
#include "../../bssystem/Owner128c340.h"

// Wide text with room for Room characters in place. The constructor of the shared InlineText has no null
// test, because its known callers pass constant text; the constructor compiled out of line has one.
template <std::size_t Room>
class InlineText_12dc0e0
{
public:
    // Starts empty, then copies a_text. A null text is reported in the log and leaves the object empty.
    InlineText_12dc0e0(const wchar_t* a_text) :
        length(0)
    {
        constexpr int kWarning = 3;

        inlineText[0] = 0;
        heap.Clear();
        if (a_text == nullptr) {
            if (!Function128c360(gLogChannel_20d5024, kWarning)) {
                if (Function128c380() &&
                    static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarning) {
                    Obj12586a0::Function12586a0(kWarning, Text_1acd380, Text_1acd328);
                }
                if (Function128c1a0(kWarning, gLogChannel_20d5024)) {
                    Obj12586e0::Function12586e0(kWarning, Text_1acd380, Text_1acd328);
                }
            }
            return;
        }
        Append(a_text, RecordUpdates::CountWideCharacters_128ebf0(a_text));
    }

    // Declared only: the callee is at 0x12ddcc0 for 0x30 characters, 0x12ddef0 for 0xFD0 and 0x1464260 for 0x80.
    void Append(const wchar_t* a_text, std::size_t a_count);

    HeapBlock<wchar_t> heap;              // 00
    std::size_t        length;            // 18
    wchar_t            inlineText[Room];  // 20
};
static_assert(sizeof(InlineText_12dc0e0<0x30>) == 0x80, "InlineText_12dc0e0 size");

extern template class InlineText_12dc0e0<0x30>;  // constructor compared: 0x12dc0e0
