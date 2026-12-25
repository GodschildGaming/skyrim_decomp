// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x111fd0 Function111fd0
// CI hash: 0x111fd0 ?Function111fd0@@YAPEAV?$shared_ptr@UShared369ad10@@@std@@XZ
// 0x1125f0 Function1125f0
// CI hash: 0x1125f0 ?Function1125f0@@YAPEAV?$shared_ptr@UShared369ad10@@@std@@XZ
// 0x1126d0 Function1126d0
// CI hash: 0x1126d0 ?Function1126d0@@YAPEAV?$shared_ptr@UShared369ad10@@@std@@XZ
// 0x1159a0 Function1159a0
// CI hash: 0x1159a0 ?Function1159a0@@YAPEAV?$shared_ptr@UShared369ad38@@@std@@XZ
// 0x115e30 Function115e30
// CI hash: 0x115e30 ?Function115e30@@YAPEAV?$shared_ptr@UShared369ad38@@@std@@XZ
// 0x115eb0 Function115eb0
// CI hash: 0x115eb0 ?Function115eb0@@YAPEAV?$shared_ptr@UShared369ad38@@@std@@XZ
// 0x1253f0 Function1253f0
// CI hash: 0x1253f0 ?Function1253f0@@YAPEAV?$shared_ptr@UShared369ae40@@@std@@XZ
// 0x125720 Function125720
// CI hash: 0x125720 ?Function125720@@YAPEAV?$shared_ptr@UShared369ae40@@@std@@XZ
// 0x125750 Function125750
// CI hash: 0x125750 ?Function125750@@YAPEAV?$shared_ptr@UShared369ae40@@@std@@XZ
#include "FreeFunction_111fd0.h"

// guess: makes an empty shared pointer in static storage and returns it.
std::shared_ptr<Shared369ad10>* Function111fd0()
{
    return new (&g_storage369ad10) std::shared_ptr<Shared369ad10>();
}

// guess: makes an empty shared pointer in static storage and returns it.
std::shared_ptr<Shared369ad10>* Function1125f0()
{
    return new (&g_storage369ad10) std::shared_ptr<Shared369ad10>();
}

// guess: makes an empty shared pointer in static storage and returns it.
std::shared_ptr<Shared369ad10>* Function1126d0()
{
    return new (&g_storage369ad10) std::shared_ptr<Shared369ad10>();
}

// guess: makes an empty shared pointer in static storage and returns it.
std::shared_ptr<Shared369ad38>* Function1159a0()
{
    return new (&g_storage369ad38) std::shared_ptr<Shared369ad38>();
}

// guess: makes an empty shared pointer in static storage and returns it.
std::shared_ptr<Shared369ad38>* Function115e30()
{
    return new (&g_storage369ad38) std::shared_ptr<Shared369ad38>();
}

// guess: makes an empty shared pointer in static storage and returns it.
std::shared_ptr<Shared369ad38>* Function115eb0()
{
    return new (&g_storage369ad38) std::shared_ptr<Shared369ad38>();
}

// guess: makes an empty shared pointer in static storage and returns it.
std::shared_ptr<Shared369ae40>* Function1253f0()
{
    return new (&g_storage369ae40) std::shared_ptr<Shared369ae40>();
}

// guess: makes an empty shared pointer in static storage and returns it.
std::shared_ptr<Shared369ae40>* Function125720()
{
    return new (&g_storage369ae40) std::shared_ptr<Shared369ae40>();
}

// guess: makes an empty shared pointer in static storage and returns it.
std::shared_ptr<Shared369ae40>* Function125750()
{
    return new (&g_storage369ae40) std::shared_ptr<Shared369ae40>();
}
