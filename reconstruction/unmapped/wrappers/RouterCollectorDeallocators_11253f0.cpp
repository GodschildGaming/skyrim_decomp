// Source exposure: mixed (the pinned image listing and RTTI; CrashLogger PDB boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original custom-allocator deleting-destructor template.
// Names as labelled in the header.
// Adapted bodies: none
// 0x11253f0 RouterCollectorDeallocators::Delete_hkCpuWorldGetClosestPointsCollector
// 0x1125e80 RouterCollectorDeallocators::Delete_hkCpuWorldLinearCastCollector
// 0x1127450 RouterCollectorDeallocators::Delete_hkCpuWorldRayCastCollector
#include "RouterCollectorDeallocators_11253f0.h"

// guess: scalar deleting destructor of hkCpuWorldGetClosestPointsCollector; stores the tables of its three collector bases, last base first, then frees the object if asked.
void* RouterCollectorDeallocators::Delete_hkCpuWorldGetClosestPointsCollector(hkCpuWorldGetClosestPointsCollectorLayout* object, unsigned int flags)
{
    object->table10 = TableTarget1a98618;
    object->table08 = TableTarget1a98640;
    object->table00 = TableTarget19f4ef8;
    FreeCollectorStorage(object, flags);
    return object;
}

// guess: scalar deleting destructor of hkCpuWorldLinearCastCollector; stores the tables of its four collector bases, last base first, then frees the object if asked.
void* RouterCollectorDeallocators::Delete_hkCpuWorldLinearCastCollector(hkCpuWorldLinearCastCollectorLayout* object, unsigned int flags)
{
    object->table18 = TableTarget1a98640;
    object->table10 = TableTarget1a98718;
    object->table08 = TableTarget1a98618;
    object->table00 = TableTarget19f4ef8;
    FreeCollectorStorage(object, flags);
    return object;
}

// guess: scalar deleting destructor of hkCpuWorldRayCastCollector; stores the tables of its four collector bases, last base first, then frees the object if asked.
void* RouterCollectorDeallocators::Delete_hkCpuWorldRayCastCollector(hkCpuWorldRayCastCollectorLayout* object, unsigned int flags)
{
    object->table18 = TableTarget1a98640;
    object->table10 = TableTarget1a98718;
    object->table08 = TableTarget1a98618;
    object->table00 = TableTarget19f4ef8;
    FreeCollectorStorage(object, flags);
    return object;
}
