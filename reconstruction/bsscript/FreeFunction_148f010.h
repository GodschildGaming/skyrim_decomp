// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HasOtherUsers148f010, a_object, backoff, count, hasOthers, isRead: GUESS(low) STANDIN; the meaning is read from the count alone
// BSScript::Object, refCountAndHandleLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// SpinBackoff: GUESS(low); declared in the included header
#pragma once

#include "Object_11754d0.h"

// Tells whether more than one reference to a_object is held.
bool HasOtherUsers148f010(const BSScript::Object* a_object);
