// Source exposure: mixed (the pinned image listing; names from the 2013 linker map).
// Code origin: written from the pinned image listing after the unit of 0xcaf00, which has the same form.
// SPDX-License-Identifier: CC0-1.0
// hkMonitorStream__m_instance: SYMBOLS(tesv-2013-map); identified by its uses
// hkMonitorStream: SYMBOLS(tesv-2013-map)
#pragma once
#include "hkThreadLocalData.h"

struct hkMonitorStream;

// The timer stream of each thread. The merged unit of hkpWorld at 0xb5a190 reads the same slot as
// g_hkMonitorStreamTlsIndex.
extern hkThreadLocalData<hkMonitorStream*> hkMonitorStream__m_instance;
