// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the body is the standard library's own template; the types are original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11c360 std::_Fix_arg
// CI hash: 0x11c360 ??$_Fix_arg@U?$_Ph@$00@std@@V?$tuple@$$QEAIAEAUArgument_11c360@@$$QEAI@2@@std@@YA$$QEAIAEAU?$_Ph@$00@0@$$QEAV?$tuple@$$QEAIAEAUArgument_11c360@@$$QEAI@0@@Z
// Adapted bodies: none; an instantiation of the standard library template.
#include "BindCall11c360.h"

// Picks the first call argument for the placeholder _1.
template std::uint32_t&& std::_Fix_arg<std::_Ph<1>, BindCall11c360::Arguments>(std::_Ph<1>&, BindCall11c360::Arguments&&);
