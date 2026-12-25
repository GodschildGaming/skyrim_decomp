// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the merged headers ServiceRequest.h and Holder1305700.h, which state their own sources).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12f67d0 Function12f67d0
// 0x12f68e0 Function12f68e0
// 0x12f6dd0 Function12f6dd0
// 0x12f6ee0 Function12f6ee0
// 0x12f6ff0 Function12f6ff0
// options, element: GUESS(low)
// Adapted bodies: none.
#include "FreeFunction_12f67d0.h"

// Starts a request of kind 0 for the holder's element, with the setting unk08 at 2 and the current time.
Request12f5e40 Function12f67d0(const Holder1305700* a_holder, Callback12f67d0* a_callback)
{
    Options12f67d0 options;
    options.unk08 = 2;
    const std::shared_ptr<Element1305700> element = a_holder->GetShared();
    return Function12f5e40(kKind0, element.get(), &options, Time12f67d0::Now(), a_callback);
}

// Starts a request of kind 0 for the holder's element, with the setting unk08 at 2 and the given time.
Request12f5e40 Function12f68e0(const Holder1305700* a_holder, Time12f67d0 a_time, Callback12f67d0* a_callback)
{
    Options12f67d0 options;
    options.unk08 = 2;
    const std::shared_ptr<Element1305700> element = a_holder->GetShared();
    return Function12f5e40(kKind0, element.get(), &options, a_time, a_callback);
}

// Starts a request of kind 1 for the holder's element, with the setting unk08 at 1 and the given time.
Request12f5e40 Function12f6dd0(const Holder1305700* a_holder, Time12f67d0 a_time, Callback12f67d0* a_callback)
{
    Options12f67d0 options;
    options.unk08 = 1;
    const std::shared_ptr<Element1305700> element = a_holder->GetShared();
    return Function12f5e40(kKind1, element.get(), &options, a_time, a_callback);
}

// Starts a request of kind 1 for the holder's element, with the setting unk08 at 2 and the current time.
Request12f5e40 Function12f6ee0(const Holder1305700* a_holder, Callback12f67d0* a_callback)
{
    Options12f67d0 options;
    options.unk08 = 2;
    const std::shared_ptr<Element1305700> element = a_holder->GetShared();
    return Function12f5e40(kKind1, element.get(), &options, Time12f67d0::Now(), a_callback);
}

// Starts a request of kind 1 for the holder's element, with the setting unk08 at 2 and the given time.
Request12f5e40 Function12f6ff0(const Holder1305700* a_holder, Time12f67d0 a_time, Callback12f67d0* a_callback)
{
    Options12f67d0 options;
    options.unk08 = 2;
    const std::shared_ptr<Element1305700> element = a_holder->GetShared();
    return Function12f5e40(kKind1, element.get(), &options, a_time, a_callback);
}
