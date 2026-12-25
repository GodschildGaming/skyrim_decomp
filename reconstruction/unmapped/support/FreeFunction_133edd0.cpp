// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: from the pinned image listing; the constructor for a text is a twin of the one in the merged unit unmapped/support/InlineText_1360a70, whose header names the merged units it adapts.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x133edd0 Function133edd0
// CI hash: 0x133edd0 ?Function133edd0@@YA?AV?$InlineText@D$0CI@@@XZ
// Adapted bodies: the constructor of InlineText, from reconstruction/unmapped/support/InlineText_1360a70.cpp (this repository, CC0-1.0)
// kWarningLevel: GUESS(low)
#include "FreeFunction_133edd0.h"

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"

// The level that the message about a null text is logged at. guess: that it is the level of warnings.
constexpr std::int32_t kWarningLevel = 3;

// Starts empty, then takes a copy of a_text. A null a_text leaves the text empty and logs a warning.
// inline: the compared function contains this body; the separate copy at 0x1360a70 is matched in InlineText_1360a70.cpp.
template <>
inline InlineText<char, 0x28>::InlineText(const char* a_text) :
    length(0)
{
    inlineText[0] = 0;
    heap.Clear();

    if (!a_text) {
        if (!Function128c360(gLogChannel_20d5024, kWarningLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarningLevel) {
                Obj12586a0::Function12586a0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
            if (Function128c1a0(kWarningLevel, gLogChannel_20d5024)) {
                Obj12586e0::Function12586e0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
        }
    } else {
        Append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
    }
}

// Makes a new text and returns a copy of it in a buffer with less room.
InlineText<char, 0x28> Function133edd0()
{
    return InlineText<char, 0x28>(Function13db6e0().Get());
}
