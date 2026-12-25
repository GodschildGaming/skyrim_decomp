// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: adapted from the constructor for narrow texts of the merged unit unmapped/support/InlineText_13d8820, which its header names in turn.
// SPDX-License-Identifier: CC0-1.0
// NarrowText, Append, heap, length, inlineText, Room, kWarningLevel_13341e0, PlaceNarrowText13341e0, a_place, a_text, a_count: GUESS(low) STANDIN
// HookAllocator1281c90, RecordUpdates, CountCharacters_128eb90, Function128c360, Function128c380, Function128c1a0, Owner128c340, Obj12586a0, Obj12586e0, gLogChannel_20d5024, Text_1acd380, Text_1acd328: declared and labelled in the included headers
// Adapted bodies: reconstruction/unmapped/support/InlineText_13d8820.cpp
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <vector>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"
#include "FixedVector1281c90.h"

// The level that the message about a null text is logged at. guess: that it is the level of warnings.
constexpr std::int32_t kWarningLevel_13341e0 = 3;

// Narrow text with room for Room characters in place, the terminator included; longer text moves to the vector.
// InlineText in ServiceRequest.h has the same layout, but it cannot start empty and its constructor counts wide characters. Its
// plain heap block also does not give the compared code of the functions at 0x132f420, 0x1318400 and 0x1443600.
template <std::size_t Room>
class NarrowText
{
public:
    // Starts empty.
    NarrowText() :
        length(0)
    {
        inlineText[0] = 0;
        heap.clear();
    }

    // Starts empty, then takes a copy of a_text. A null a_text leaves the text empty and logs a warning.
    NarrowText(const char* a_text) :
        length(0)
    {
        inlineText[0] = 0;
        heap.clear();

        if (!a_text) {
            if (!Function128c360(gLogChannel_20d5024, kWarningLevel_13341e0)) {
                if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarningLevel_13341e0) {
                    Obj12586a0::Function12586a0(kWarningLevel_13341e0, Text_1acd380, Text_1acd328);
                }
                if (Function128c1a0(kWarningLevel_13341e0, gLogChannel_20d5024)) {
                    Obj12586e0::Function12586e0(kWarningLevel_13341e0, Text_1acd380, Text_1acd328);
                }
            }
        } else {
            Append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
        }
    }

    void Append(const char* a_text, std::size_t a_count);  // callees at 0x1270a00 (Room 0x40) and 0x1318560 (Room 0x100), declared only

    std::vector<char, HookAllocator1281c90<char>> heap;              // 00
    std::size_t                                   length;            // 18
    char                                          inlineText[Room];  // 20
};
static_assert(sizeof(NarrowText<0x40>) == 0x60, "NarrowText<0x40> size");
static_assert(sizeof(NarrowText<0x100>) == 0x120, "NarrowText<0x100> size");

NarrowText<0x40>* PlaceNarrowText13341e0(void* a_place, const char* const& a_text);  // compared: 0x13341e0
