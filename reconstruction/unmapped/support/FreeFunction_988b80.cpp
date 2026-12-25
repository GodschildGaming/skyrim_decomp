// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x988b80 Function988b80
// Adapted bodies: none.
#include "FreeFunction_988b80.h"

// Forwards gContext_988b80 and the float pair from a_params to Function95f710.
// NOTE: original dereferences a_params without a null check.
void Function988b80(const Params_988b80* a_params)
{
    Function95f710(gContext_988b80, a_params->first48, a_params->second4c);
}
