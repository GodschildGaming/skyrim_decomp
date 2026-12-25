// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138a500 Function138a500
// CI hash: 0x138a500 ?Function138a500@@YAPEAUResult_138a500@@PEAU1@V?$shared_ptr@USource_138a500@@@std@@PEAX22@Z
// Adapted bodies: none.
#include "FreeFunction_138a500.h"

// Build the result while retaining shared ownership of the source.
Result_138a500* Function138a500(Result_138a500* result, std::shared_ptr<Source_138a500> source, void* first, void* second, void* third)
{
    build_138a500(resolve_138a500(source.get()), result, 0, 0, first, second, third);
    return result;
}
