// Source exposure: binary-analysis (the pinned image listing); the template comes from the compiler's standard headers.
// Code origin: written after the merged unit of 0x12a610 (unmapped/support/StdFuncAssign12a610); another member of the same standard template is compared.
// SPDX-License-Identifier: CC0-1.0
// StdFuncCtor12d470: GUESS(low) STANDIN; the signature of the function object is not known
// guess: the default constructor of std::function, because it clears only the pointer at 38 and the neighbours 0x12d4c0 and 0x12d590 are std::function members
#pragma once

#include <functional>

// Stands for the unknown argument type.
struct StdFuncCtor12d470 {};
