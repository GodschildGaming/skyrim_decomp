// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa13140 Functiona13140
// CI hash: 0xa13140 ?Functiona13140@@YA?AUResult_a13140@@PEAUSource_a13140@@@Z
// Adapted bodies: none.
#include "FreeFunction_a13140.h"

// Encode the first query result with a sentinel for missing values.
Result_a13140 Functiona13140(Source_a13140* source)
{
    Holder_a13140 holder{};
    return source->table_a13140->query_a13140(source, 0, &holder.value_a13140)
        ? Result_a13140(holder.value_a13140)
        : Result_a13140(nullptr);
}
