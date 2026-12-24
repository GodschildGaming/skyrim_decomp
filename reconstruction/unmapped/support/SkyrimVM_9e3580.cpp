// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e3580 SkyrimVM::RelayEvent
// CI hash: 0x9e3580 ?RelayEvent@SkyrimVM@@QEAAX_KAEBUSkyrimVMRelayName@@PEAUSkyrimVMRelayArgs@@PEAUSkyrimVMRelayFilter@@@Z
// Adapted bodies: none.
#include "SkyrimVM_9e3580.h"

// Relay the event to the resolved object's listeners and to its effects if it is an actor.
void SkyrimVM::RelayEvent(std::uint64_t handle, const SkyrimVMRelayName& name,
                          SkyrimVMRelayArgs* args, SkyrimVMRelayFilter* filter)
{
    auto* policy = engine->table->getPolicy(engine);
    auto* object = policy->table->resolve(policy, 0x3d, handle);
    if (!object) {
        return;
    }

    if (object->hasListeners()) {
        SkyrimVMRelayScope scope;
        SkyrimVMRelayEvent<SkyrimVMRelayObject> event(name, args, engine, filter);
        object->relay(event);
    }

    auto* actor = object->kind == 0x3e ? static_cast<SkyrimVMRelayActor*>(object) : nullptr;
    if (actor) {
        SkyrimVMRelayEvent<SkyrimVMRelayEffects> event(name, args, engine, filter);
        actor->effects.relay(event);
    }
}
