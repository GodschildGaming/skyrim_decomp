// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: adapted from the twin unmapped/support/InlineText_12dc0e0.h, whose class template this unit instantiates for another size.
// Adapted bodies: the compared body, from its twin 0x12dc0e0 (reconstruction/unmapped/support/InlineText_12dc0e0.h).
// SPDX-License-Identifier: CC0-1.0
// InlineText_12dc0e0: GUESS(low) STANDIN; the template of the twin 0x12dc0e0
#pragma once

#include "InlineText_12dc0e0.h"

static_assert(sizeof(InlineText_12dc0e0<0xFD0>) == 0x1FC0, "size of the text with 4048 characters in place");

extern template class InlineText_12dc0e0<0xFD0>;  // constructor compared: 0x13426e0
