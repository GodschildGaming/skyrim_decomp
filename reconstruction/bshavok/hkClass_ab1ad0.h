// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin bshavok/hkClass_ab1940.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkClass_ab1ad0, Functionab1ad0, a_name: GUESS(low) STANDIN; the merged hkClass with one member more
#pragma once

#include "hkClass_ab1940.h"

// The merged hkClass lacks this member.
class hkClass_ab1ad0 : public hkClass
{
public:
    int Functionab1ad0(const char* a_name);  // compared: 0xab1ad0
};
