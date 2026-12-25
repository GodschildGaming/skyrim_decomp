// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x130b8e0 CallableBinder_130b8e0<Capture_130b8e0>::Bind
// CI hash: 0x130b8e0 ?Bind@?$CallableBinder_130b8e0@UCapture_130b8e0@@@@SA?AUSboPayloadBinders1SboBinding@@AEBUCapture_130b8e0@@PEAX_K@Z
// 0x1332df0 CallableBinder_130b8e0<Capture_1332df0>::Bind
// CI hash: 0x1332df0 ?Bind@?$CallableBinder_130b8e0@UCapture_1332df0@@@@SA?AUSboPayloadBinders1SboBinding@@AEBUCapture_1332df0@@PEAX_K@Z
// 0x13a7090 CallableBinder_130b8e0<Capture_13a7090>::Bind
// CI hash: 0x13a7090 ?Bind@?$CallableBinder_130b8e0@UCapture_13a7090@@@@SA?AUSboPayloadBinders1SboBinding@@AEBUCapture_13a7090@@PEAX_K@Z
// 0x1479080 CallableBinder_130b8e0<Capture_1479080>::Bind
// CI hash: 0x1479080 ?Bind@?$CallableBinder_130b8e0@UCapture_1479080@@@@SA?AUSboPayloadBinders1SboBinding@@AEBUCapture_1479080@@PEAX_K@Z
// 0x147e520 CallableBinder_130b8e0<Capture_147e520>::Bind
// CI hash: 0x147e520 ?Bind@?$CallableBinder_130b8e0@UCapture_147e520@@@@SA?AUSboPayloadBinders1SboBinding@@AEBUCapture_147e520@@PEAX_K@Z
// Adapted bodies: none.
#include "CallableBinder_130b8e0.h"

#include <new>

// Copies the capture into a callable. Heap use is logged. The merged SboPayloadBinders1::Bind has the same body, but only its own file can instantiate it.
template <class Capture>
SboPayloadBinders1SboBinding CallableBinder_130b8e0<Capture>::Bind(const Capture& a_capture, void* a_storage, std::size_t a_capacity)
{
    using Callable = bnet_callable::CopyableCallable<Capture>;
    SboPayloadBinders1SboBinding binding;
    if (a_capacity >= sizeof(Callable)) {
        binding.instance = new (a_storage) Callable(a_capture);
        binding.cleanup = Destroy;
        return binding;
    }
    if (!LogFilter_128c360(gLogChannel_20d5024, 0)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 0) {
            LogConsole_12586a0(0, Text_1acd8d0, sizeof(Callable));
        }
        if (LogSinkEn_128c1a0(0, gLogChannel_20d5024)) {
            LogSink_12586e0(0, Text_1acd8d0, sizeof(Callable));
        }
    }
    binding.instance = new (gAllocFn_3356368(sizeof(Callable))) Callable(a_capture);
    binding.cleanup = DestroyAndFree;
    return binding;
}

template SboPayloadBinders1SboBinding CallableBinder_130b8e0<Capture_130b8e0>::Bind(const Capture_130b8e0&, void*, std::size_t);
template SboPayloadBinders1SboBinding CallableBinder_130b8e0<Capture_1332df0>::Bind(const Capture_1332df0&, void*, std::size_t);
template SboPayloadBinders1SboBinding CallableBinder_130b8e0<Capture_13a7090>::Bind(const Capture_13a7090&, void*, std::size_t);
template SboPayloadBinders1SboBinding CallableBinder_130b8e0<Capture_1479080>::Bind(const Capture_1479080&, void*, std::size_t);
template SboPayloadBinders1SboBinding CallableBinder_130b8e0<Capture_147e520>::Bind(const Capture_147e520&, void*, std::size_t);
