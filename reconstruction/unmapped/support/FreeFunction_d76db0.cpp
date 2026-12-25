// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd76db0 Functiond76db0
// Adapted bodies: none
#include "FreeFunction_d76db0.h"

// Initialize stream state fields and increment reference counts on attached objects.
StreamState_d76db0* Functiond76db0(StreamState_d76db0* self, RefObj_d76db0* refObj, SharedObj_d76db0* const* sharedPtr)
{
    self->flag10 = 0;
    self->ptr00 = nullptr;
    self->ptr08 = nullptr;
    if (refObj)
    {
        refObj->refCount10 = (refObj->refCount10 + 1u) & 0x8FFFFFFFu;
    }
    self->ref18 = refObj;
    self->ptr20 = nullptr;
    SharedObj_d76db0* shared = *sharedPtr;
    self->shared28 = shared;
    ++shared->refCount10;
    self->ptr30 = nullptr;
    self->ptr38 = nullptr;
    self->ptr40 = nullptr;
    self->val48 = 0;
    self->ptr50 = nullptr;
    self->val58 = 0;
    self->ptr60 = nullptr;
    self->flag68 = true;
    self->flag69 = false;
    return self;
}
