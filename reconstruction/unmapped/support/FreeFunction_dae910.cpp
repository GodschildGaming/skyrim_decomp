// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdae910 Functiondae910
// Adapted bodies: none
#include "FreeFunction_dae910.h"

// Initializes the object's base state, vtable pointers, prototype link, and two default member descriptors.
Self_dae910* Functiondae910(Self_dae910* a_self, Env_dae910* a_env)
{
    BaseInit_dae910(a_self, a_env);
    a_self->vtbl00 = g_vtblA_dae910;
    Ctx_dae910* ctx = &a_env->ctxF0;
    a_self->sub20.vtbl00 = &g_vtblB_dae910;
    void* proto = GetProto_dae910(ctx->mgr00, 0xEu);
    InitSub_dae910(&a_self->sub20, ctx, proto);

    std::uint8_t flags = 0u;
    a_self->sub20.vtbl00->SetMember50(&a_self->sub20, ctx, &ctx->mgr00->name418, g_val1_dae910, &flags);
    flags = 0u;
    a_self->sub20.vtbl00->SetMember50(&a_self->sub20, ctx, &ctx->mgr00->name420, g_val2_dae910, &flags);
    return a_self;
}
