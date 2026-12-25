// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9fc270 Function9fc270

#include "FreeFunction_9fc270.h"

// Resolves a handle for a_obj via a_vm's policy; if a_form is non-null dispatches a payload with its formID and a_str, otherwise logs an error through a_vm.
void Function9fc270(VM_9fc270* a_vm, std::uint32_t a_stackID, void* a_obj, const Form_9fc270* a_form, const FixedStr_9fc270& a_str)
{
    // NOTE: original function does not check a_vm or the policy returned by getPolicy168 for null.
    Policy_9fc270* const policy = a_vm->vtable00->getPolicy168(a_vm);
    const std::uint64_t  handle = policy->vtable00->getHandle20(policy, 0x8Eu, a_obj);
    if (a_form != nullptr) {
        FixedStr_9fc270 copy(a_str);
        Payload_9fc270  payload(a_form->formID14, copy);
        Dispatch_9af5e0(g_mgr3258ee8, &payload, handle);
    } else {
        a_vm->vtable00->trace10(a_vm, g_errMsg1992e70, a_stackID, 2u);
    }
}
