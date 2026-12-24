// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x8f2700 Callee8f2700
// CI hash: 0x8f2700 ?Callee8f2700@@YAMI@Z
// Adapted bodies: none.
#include "FreeFunction_8f2700.h"

// The two type codes with a value of their own.
constexpr std::uint32_t kType24 = 24;
constexpr std::uint32_t kType25 = 25;

// The value for a type code; zero for every code but two.
float Callee8f2700(std::uint32_t a_type)
{
    float result = 0.0f;
    switch (a_type) {
    case kType24:
        result = gFloat20a2db8;
        break;
    case kType25:
        result = gFloat20a2dd0;
        break;
    }
    return result;
}
