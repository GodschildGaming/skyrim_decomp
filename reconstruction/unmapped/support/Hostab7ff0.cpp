// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xab7ff0 Hostab7ff0::IsZeroab7ff0
// CI hash: 0xab7ff0 ?IsZeroab7ff0@Hostab7ff0@@QEBA?AUBoolab7ff0@@H@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Hostab7ff0.h"

// Reports whether the lookup of the key gives zero, which is also the default.
Boolab7ff0 Hostab7ff0::IsZeroab7ff0(std::int32_t a_key) const
{
    return map.Findab7ff0(a_key, 0) == 0;
}
