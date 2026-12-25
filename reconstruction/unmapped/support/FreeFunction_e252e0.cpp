// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe252e0 Functione252e0
// Adapted bodies: none
#include "FreeFunction_e252e0.h"

// Destroys both owned element arrays, unregisters from the registry, and deletes the child object.
void Functione252e0(Owner_e252e0* self)
{
    // NOTE: original dereferences self, g_allocator_e252e0, and array elements (when counts > 0) without null checks.
    self->vtable = g_vtableA_e252e0;

    for (std::uint32_t i = 0; i < self->countA; ++i) {
        DestroyEntryA_e03a50(&self->arrayA[i]);
    }
    g_allocator_e252e0->Vfunc12(self->arrayA);

    for (std::uint32_t i = 0; i < self->countB; ++i) {
        self->arrayB[i].~EntryB_e252e0();
    }
    g_allocator_e252e0->Vfunc12(self->arrayB);

    self->vtable = g_vtableB_e252e0;
    if (self->registry != nullptr) {
        Unregister_df1ac0(self->registry, self);
    }
    self->registry = nullptr;

    if (self->child != nullptr) {
        delete self->child;
    }
    self->child = nullptr;
}
