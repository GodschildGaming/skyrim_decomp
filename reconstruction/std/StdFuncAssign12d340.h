// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of std::function, adapted from the merged twin unmapped/support/StdFuncAssign12a610.cpp
// Adapted bodies: reconstruction/unmapped/support/StdFuncAssign12a610.cpp
// SPDX-License-Identifier: CC0-1.0
// StdFuncAssign12d340, Function: GUESS(low); that the callable takes no arguments is a guess too
#pragma once

#include <functional>

// The type of the two callbacks of UI_DialogYesNo in skyrim/interface/UI_DialogYesNo_12d290.h. The dialog assigns
// both with this function.
struct StdFuncAssign12d340
{
    using Function = std::function<void()>;
};
