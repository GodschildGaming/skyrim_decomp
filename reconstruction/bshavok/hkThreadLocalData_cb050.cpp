// Source exposure: mixed (the pinned image listing; names from the 2013 linker map).
// Code origin: written from the pinned image listing after the unit of 0xcaf00, which has the same form.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcb050 hkMonitorStream__m_instance (initializer)
// CI hash: 0xcb050 ??__EhkMonitorStream__m_instance@@YAXXZ
// Adapted bodies: none.
#include "hkThreadLocalData_cb050.h"

// Reserves the slot at start-up and gives it back at exit.
hkThreadLocalData<hkMonitorStream*> hkMonitorStream__m_instance;
