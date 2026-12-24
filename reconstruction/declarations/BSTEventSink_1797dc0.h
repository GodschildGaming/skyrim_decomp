// Source exposure: mixed (the listing of the pinned image; community declarations through BSTEventSink.h).
// Code origin: original definition of the destructor of the included class template
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include "BSTEventSink.h"

// The sink has nothing to release.
template <class Event>
inline BSTEventSink<Event>::~BSTEventSink()
{
}
