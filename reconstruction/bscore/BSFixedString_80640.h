// Source exposure: mixed (the pinned image listing; community declarations through the included BSFixedString.h, CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image listing; the string class comes from the merged header The form of the unit follows this author's own unit for 0x80550, bscore/BSFixedString_80550, in the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_string31e76a8: GUESS(low); named after its address
#pragma once

#include "BSFixedString.h"

// The functions at 0x432840, 0x4328d0 and 0x437520 use this string.
// The merged StaticObjectWrappers.h names the same address StaticData31e76a8, as storage without a type.
extern BSFixedString g_string31e76a8;
