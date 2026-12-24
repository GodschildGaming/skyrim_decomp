// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// SharedTarget112620: GUESS(low) STANDIN; the type the shared pointer points to is unknown, it is only named here
// StdShared112620, Target: GUESS(low); names the unit
#pragma once

#include <memory>

class SharedTarget112620;

// The shared pointer whose member is compared.
struct StdShared112620
{
    using Target = SharedTarget112620;
};
