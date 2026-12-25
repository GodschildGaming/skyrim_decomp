// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; same constructor as this author's own unit for 0x136eb50 (reconstruction/unmapped/support/PreferenceRequest_136eb50), same change, with other texts.
// PreferenceRequest_136ef70, gText1af97e0, gText1af97f8: GUESS(low) STANDIN; the texts are not yet defined
// Adapted bodies: the compared body, from its twin 0x136eb50 (reconstruction/unmapped/support/PreferenceRequest_136eb50.cpp).
#pragma once

#include <memory>

#include "PreferenceRequest_136eb50.h"

extern const char gText1af97e0[];  // 0x1af97e0; the first part of the path
extern const char gText1af97f8[];  // 0x1af97f8; the last part of the path

// Sets the preference for one collection. guess: from the texts of its path.
class PreferenceRequest_136ef70 : public ResponseRequest_136eb50
{
public:
    PreferenceRequest_136ef70(std::shared_ptr<Session> a_session, const PreferenceParams_136eb50& a_params, bnet::UniquePtr<Response134aa20>&& a_response);  // compared: 0x136ef70
    ~PreferenceRequest_136ef70() override;  // 00
};
static_assert(sizeof(PreferenceRequest_136ef70) == 0x23040, "PreferenceRequest_136ef70 size");
