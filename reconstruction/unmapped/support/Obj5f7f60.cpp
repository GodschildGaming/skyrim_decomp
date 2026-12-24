// Source exposure: mixed (CrashLogger PDB names through BSSmallBlockAllocator_cea540.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f7f60 Obj5f7f60::Contains
// CI hash: 0x5f7f60 ?Contains@Obj5f7f60@@QEAA_NH@Z
// Adapted bodies: none
#include "Obj5f7f60.h"

// Tells whether an entry with the number is in the list.
bool Obj5f7f60::Contains(std::int32_t a_id)
{
    BSAutoLock<BSCriticalSection> guard(lock);
    for (Node5f7f60* node = head; node; node = node->next) {
        if (node->item->id == a_id) {
            return true;
        }
    }
    return false;
}
