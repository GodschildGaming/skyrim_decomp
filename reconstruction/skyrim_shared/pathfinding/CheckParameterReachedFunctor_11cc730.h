// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CheckParameterReachedFunctor_11cc730, SetTargetParam, a_value: GUESS(low) STANDIN; the class and its field come from the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/CheckParameterReachedFunctor_11cc740.h"

// The merged CheckParameterReachedFunctor lacks this setter.
class CheckParameterReachedFunctor_11cc730 : public CheckParameterReachedFunctor
{
public:
    void SetTargetParam(float a_value);
};
