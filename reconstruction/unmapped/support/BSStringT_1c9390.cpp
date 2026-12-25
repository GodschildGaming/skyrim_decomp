// Source exposure: mixed (the pinned image listing; through BSStringT_19ebc0.h, the 2013 symbol map and sibling game-code names).
// Code origin: original; written from the pinned image listing over the string template of BSStringT_19ebc0.h (the merged unit for 0x19ebc0).
// SPDX-License-Identifier: CC0-1.0
// 0x1c9390 BSStringT_1c9390<260>::Format
// CI hash: 0x1c9390 ?Format@?$BSStringT_1c9390@$0BAE@@@QEAAHPEBDZZ
// 0x385520 BSStringT_1c9390<512>::Format
// CI hash: 0x385520 ?Format@?$BSStringT_1c9390@$0CAA@@@QEAAHPEBDZZ
// 0x1291c00 BSStringT_1c9390<40>::Format
// CI hash: 0x1291c00 ?Format@?$BSStringT_1c9390@$0CI@@@QEAAHPEBDZZ
// Adapted bodies: none; the copy is BSStringT_19ebc0::Set (unmapped/support/BSStringT_19ebc0.h), called from its header.
#include "BSStringT_1c9390.h"

static_assert(sizeof(BSStringT_1c9390<260>) == 0x118, "string size");
static_assert(sizeof(BSStringT_1c9390<512>) == 0x210, "string size");
static_assert(sizeof(BSStringT_1c9390<40>) == 0x38, "string size");

// 0x1c9390
// Formats into a string of up to 259 characters.
template int BSStringT_1c9390<260>::Format(const char*, ...);

// 0x385520
// Formats into a string of up to 511 characters.
template int BSStringT_1c9390<512>::Format(const char*, ...);

// 0x1291c00
// Formats into a string of up to 39 characters.
template int BSStringT_1c9390<40>::Format(const char*, ...);
