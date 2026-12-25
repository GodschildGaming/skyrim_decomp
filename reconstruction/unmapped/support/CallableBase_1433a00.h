// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: twin of 0x13aab60 (unmapped/support/CallableBase_13aab60), adapted like it from CallableBase_1485290.h (unmapped/support) of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the call operator, from ReplyHandler13aab60 in unmapped/support/CallableBase_13aab60.h, after CallableBase_1485290.h (unmapped/support) of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// ReplyHandler1433a00, a_params: GUESS(low) STANDIN; the callable of a reply, named by address
// CallableBase, ReplyParams130e760, ReplyFunction130e760, ReportResult13aab60: declared and labelled in CallableBase_13aab60.h and the headers it includes
#pragma once

#include "Callback.h"
#include "CallableBase_13aab60.h"

// Receives a reply, like the handler of 0x13aab60, but in a wrapper with another table.
// The call uses no members, so none are declared.
struct ReplyHandler1433a00
{
    void operator()(ReplyParams130e760 a_params) const { ReportResult13aab60(a_params); }
};
