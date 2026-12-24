// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the body is the standard library's own template; the types come from 0x11c360 (std/BindCall11c360.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x11c380 std::_Fix_arg
// CI hash: 0x11c380 ??$_Fix_arg@U?$_Ph@$02@std@@V?$tuple@$$QEAIAEAUArgument_11c360@@$$QEAI@2@@std@@YA$$QEAIAEAU?$_Ph@$02@0@$$QEAV?$tuple@$$QEAIAEAUArgument_11c360@@$$QEAI@0@@Z
// Adapted bodies: none; an instantiation of the standard library template.
#include "BindCall11c360_11c380.h"

// Picks the third call argument for the placeholder _3.
template std::uint32_t&& std::_Fix_arg<std::_Ph<3>, BindCall11c360::Arguments>(std::_Ph<3>&, BindCall11c360::Arguments&&);
