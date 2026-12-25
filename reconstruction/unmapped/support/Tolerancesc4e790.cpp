// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc4e790 Tolerancesc4e790::Tolerancesc4e790
// CI hash: 0xc4e790 ??0Tolerancesc4e790@@QEAA@XZ
// Adapted bodies: none.
#include "Tolerancesc4e790.h"

// Gives every kind the same start values.
Tolerancesc4e790::Tolerancesc4e790()
{
    unk00[0] = unk00[1] = unk00[2] = unk00[3] = 0.001f;
    unk10[0] = unk10[1] = unk10[2] = unk10[3] = 3;
    unk18[0] = unk18[1] = unk18[2] = unk18[3] = true;
}
