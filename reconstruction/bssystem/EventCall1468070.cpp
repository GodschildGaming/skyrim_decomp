// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1468070 EventCall1468070::Invoke
// CI hash: 0x1468070 ?Invoke@EventCall1468070@@QEAAX$$QEAUEvent1468070@@@Z
// 0x1468110 EventCall1468110::Invoke
// CI hash: 0x1468110 ?Invoke@EventCall1468110@@QEAAX$$QEAUEvent1468070@@@Z
// 0x14681b0 EventCall14681b0::Invoke
// CI hash: 0x14681b0 ?Invoke@EventCall14681b0@@QEAAX$$QEAUEvent1468070@@@Z
// 0x14683d0 EventCall14683d0::Invoke
// CI hash: 0x14683d0 ?Invoke@EventCall14683d0@@QEAAX$$QEAUEvent1468070@@@Z
// 0x1485470 EventCall1485470::Invoke
// CI hash: 0x1485470 ?Invoke@EventCall1485470@@QEAAX$$QEAUEvent1468070@@@Z
// 0x1485570 EventCall1485570::Invoke
// CI hash: 0x1485570 ?Invoke@EventCall1485570@@QEAAX$$QEAUEvent1468070@@@Z
// 0x14856f0 EventCall14856f0::Invoke
// CI hash: 0x14856f0 ?Invoke@EventCall14856f0@@QEAAX$$QEAUEvent1468070@@@Z
// Adapted bodies: none.
#include "EventCall1468070.h"

// Hands the event on to the listener.
void EventCall1468070::Invoke(Event1468070&& a_event)
{
    Pass(static_cast<Event1468070&&>(a_event));
}

// Hands the event on to the listener.
void EventCall1468110::Invoke(Event1468070&& a_event)
{
    Pass(static_cast<Event1468070&&>(a_event));
}

// Hands the event on to the listener.
void EventCall14681b0::Invoke(Event1468070&& a_event)
{
    Pass(static_cast<Event1468070&&>(a_event));
}

// Hands the event on to the listener.
void EventCall14683d0::Invoke(Event1468070&& a_event)
{
    Pass(static_cast<Event1468070&&>(a_event));
}

// Hands the event on to the listener.
void EventCall1485470::Invoke(Event1468070&& a_event)
{
    Pass(static_cast<Event1468070&&>(a_event));
}

// Hands the event on to the listener.
void EventCall1485570::Invoke(Event1468070&& a_event)
{
    Pass(static_cast<Event1468070&&>(a_event));
}

// Hands the event on to the listener.
void EventCall14856f0::Invoke(Event1468070&& a_event)
{
    Pass(static_cast<Event1468070&&>(a_event));
}
