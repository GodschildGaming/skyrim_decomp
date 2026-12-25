// 0x1374c20 Host_1374c20::Function1374c20
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_1374c20.h"

// Obtains a target unique_ptr from factory21FC0, move-assigns *srcVal into its val80, sets flag4C8, and returns it.
// NOTE: original function does not check factory21FC0, the returned target pointer, or srcVal for null.
std::unique_ptr<Target_1374c20> Host_1374c20::Function1374c20(std::shared_ptr<Value_1374c20>* srcVal) {
    std::unique_ptr<Target_1374c20> out = factory21FC0->GetTarget();
    AssignValue_1374c20(out.get(), srcVal);
    return out;
}
