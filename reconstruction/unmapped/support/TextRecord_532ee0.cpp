// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x532ee0 TextRecord_532ee0::TextRecord_532ee0
// CI hash: 0x532ee0 ??0TextRecord_532ee0@@QEAA@PEBDI_K_N@Z
// Adapted bodies: none.
#include "TextRecord_532ee0.h"

// Stores the numbers and the flag, then copies the text.
TextRecord_532ee0::TextRecord_532ee0(const char* a_text, std::uint32_t a_unk00, std::uint64_t a_unk08, bool a_unk20) :
    unk00(a_unk00), unk08(a_unk08), text(), unk20(a_unk20)
{
    text.Set(a_text, 0);
}
