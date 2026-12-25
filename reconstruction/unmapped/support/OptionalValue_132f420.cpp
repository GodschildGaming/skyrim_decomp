// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: from the pinned image listing; the text is that of NarrowText_13341e0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x132f420 OptionalValue<NarrowText<0x40>>::OptionalValue
// CI hash: 0x132f420 ??$?0PEBD@?$OptionalValue@V?$NarrowText@$0EA@@@@@QEAA@AEBQEBDPEAX@Z
// Adapted bodies: the constructor of NarrowText, included from NarrowText_13341e0.h, which follows unmapped/support/InlineText_13d8820.cpp.
#include "OptionalValue_132f420.h"

// Holds a copy of the given text; a null text gives an empty one and a warning in the log.
template OptionalValue<NarrowText<0x40>>::OptionalValue(const char* const& a_value, void*);
