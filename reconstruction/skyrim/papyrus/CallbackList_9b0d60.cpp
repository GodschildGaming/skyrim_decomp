// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9b0d60 SkyrimScript::Internal::CallbackList::CallbackList
// CI hash: 0x9b0d60 ??0CallbackList@Internal@SkyrimScript@@QEAA@PEAXIAEBUEventName9b0d60@@@Z
// Adapted bodies: none
#include "CallbackList_9b0d60.h"

// Starts an empty list for the given owner and event name, with no references yet.
SkyrimScript::Internal::CallbackList::CallbackList(void* a_owner, std::uint32_t a_unk18, const EventName9b0d60& a_name) :
    owner(a_owner), unk18(a_unk18), name(a_name)
{
}
