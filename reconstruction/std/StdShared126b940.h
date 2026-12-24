// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// SharedTarget126b940: GUESS(low) STANDIN; the type the shared pointer points to is unknown, it is only named here
// StdShared126b940, Target: GUESS(low); names the unit
#pragma once

#include <memory>

class SharedTarget126b940;

// The shared pointer whose member is compared.
struct StdShared126b940
{
    using Target = SharedTarget126b940;
};
