// Source exposure: mixed (the pinned image listing; community declarations through the included BSFixedString.h, CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image listing; the string class comes from the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_string31e7650: GUESS(low); named after its address
#pragma once

#include "BSFixedString.h"

// The functions at 0x3c36c0, 0x3cb040 and 0x4352c0 use this string.
// The merged StaticObjectWrappers.h names the same address StaticData31e7650, as storage without a type.
extern BSFixedString g_string31e7650;
