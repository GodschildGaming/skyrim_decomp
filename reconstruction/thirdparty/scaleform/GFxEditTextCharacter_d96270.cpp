// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing, CrashLogger PDB names and the merged units of 0xd8fac0, 0xd91f30, 0xd94d60, 0xd9c100, 0xd9df00, 0xe4dee0 and 0xe50060
// SPDX-License-Identifier: CC0-1.0
// 0xd96270 GFxEditTextCharacter::ScrollBy
// Adapted bodies: none
#include "GFxEditTextCharacter_d96270.h"

// When both flag tests pass, lowers the vertical scroll offset by delta, kept between zero and the largest
// offset, sets the root flag and returns true. Returns false otherwise.
bool GFxEditTextCharacter::ScrollBy(std::int32_t delta)
{
    if (HasUnk0080() && IsUnk0002Set()) {
        std::int32_t scroll = static_cast<std::int32_t>(document->GetVScrollOffset());
        scroll -= delta;
        if (scroll < 0) {
            scroll = 0;
        }
        if (scroll > static_cast<std::int32_t>(document->GetMaxVScrollOffsete4db20())) {
            scroll = static_cast<std::int32_t>(document->GetMaxVScrollOffsete4db20());
        }
        document->SetVScrollOffset(static_cast<std::uint32_t>(scroll));
        MarkTextDirty();
        return true;
    }
    return false;
}
