// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdc25f0 Proto_dc25f0::Proto_dc25f0
// Adapted bodies: none
#include "FreeFunction_dc25f0.h"

// Constructs the prototype object, registers its initial member, and binds its method table.
Proto_dc25f0::Proto_dc25f0(Env_dc25f0* a_env) : ProtoBase_dc25f0(a_env, &g_ctorFn_dc25f0)
{
    {
        Val_dc25f0         val;
        Flags_dc25f0       flags{ 0 };
        ObjectBase_dc25f0* obj = this;
        obj->SetMember(a_env, a_env->CreateConstString(g_memberName_dc25f0, 9), val, flags);
    }
    InitMethods_dc25f0(this, a_env, &g_methods_dc25f0, 7);
}
