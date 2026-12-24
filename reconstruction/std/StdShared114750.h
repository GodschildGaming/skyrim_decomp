// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// SharedTarget114750: GUESS(low) STANDIN; the type the shared pointer points to is unknown, it is only named here
// StdShared114750, Target: GUESS(low); names the unit
#pragma once

#include <memory>

class SharedTarget114750;

// The shared pointer whose member is compared.
struct StdShared114750
{
    using Target = SharedTarget114750;
};
