// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x71d470 Function71d470
// Adapted bodies: none
#include "FreeFunction_71d470.h"

// Evaluates aggro-radius, player flag, combat-target, and current package checks to determine whether self can aggro other.
bool Function71d470(Actor_71d470* self, TargetActor_71d470* other)
{
    // NOTE: original function dereferences self, self->baseForm, and other without null checks.
    bool result = false;
    if (HasAggroRadius_1dede0(&self->baseForm->subB0)) {
        if (!other->IsDead()) {
            if (other != g_player_71d470 || !self->IgnoresPlayer()) {
                std::uint32_t mode = self->VfuncE3() ? 2u : 3u;
                if (CheckA_6a41c0(self, other, mode)
                    && !IsCombatTarget_6c9f60(self, other)
                    && CheckB_68c110(self, other, true)) {
                    Package_71d470* pkg = GetPackage_721f50(self->process);
                    if (pkg == nullptr || pkg->type != 0x0Eu) {
                        result = true;
                    }
                }
            }
        }
    }

    return result;
}
