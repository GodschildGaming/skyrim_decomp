// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: written from the pinned image listing; the text member is the merged InlineText1271510.h, its Assign follows TextBuffer1407990 in the merged header unmapped/support/TextBuffer1407990.h.
// SPDX-License-Identifier: CC0-1.0
// 0x140b920 TextValue140b920::SetText
// Adapted bodies: Assign, from TextBuffer1407990::Assign and Clear in unmapped/support/TextBuffer1407990.h
// Names as labelled in the header.
#include "TextValue140b920.h"

// Replaces the text with the first a_count characters of a_text.
void TextValue140b920::SetText(const char* a_text, std::size_t a_count)
{
    text.Assign(a_text, a_count);
}
