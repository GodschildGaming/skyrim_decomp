// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1568970 Function1568970
// Adapted bodies: none
#include "FreeFunction_1568970.h"

// Writes the selected global float value into the indexed slots of both buffers.
void Function1568970(bool a_flag, Buffer_1568970* a_buf1, Buffer_1568970* a_buf2)
{
    const IdxA_1568970* const idx_a = gIdxA_1568970;
    const IdxB_1568970* const idx_b = gIdxB_1568970;
    const float value = a_flag ? gValTrue_1568970 : kValFalse_1568970;
    a_buf1->values08[idx_a->index55] = value;
    a_buf2->values08[idx_b->index48 + 2] = value;
}
