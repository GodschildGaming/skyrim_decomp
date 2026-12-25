// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the destructor body is that of the merged unmapped/support/Archive_eba4d0.cpp, checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xeb7df0 Archive::~Archive
// CI hash: 0xeb7df0 ??1Archive@@UEAA@XZ
// Adapted bodies: ArchiveFree and Archive::~Archive from unmapped/support/Archive_eba4d0.cpp
// ArchiveFree, allocation, kSharedRecords: GUESS(low)
#include "Archive_eb7df0.h"

// Releases a block through the shared heap, which is set up on first use.
// noexcept: the exception data of the image has a terminate state around each release.
inline void ArchiveFree(void* allocation) noexcept
{
    if (ArchiveHeapState != 2) {
        ArchiveInitializeHeap(&ArchiveHeap, &ArchiveHeapState);
    }
    ArchiveDeallocate(&ArchiveHeap, allocation, 0);
}

// Closes the archive, frees its records and their payloads unless they belong to someone else, and deletes the lock.
Archive::~Archive()
{
    constexpr unsigned char kSharedRecords = 0x4;

    ArchiveClose();
    ArchiveReset(false);
    if (!(flags & kSharedRecords)) {
        if (records) {
            for (unsigned i = 0; i < count; ++i) {
                ArchiveFree(records[i].payload);
            }
            ArchiveFree(records);
        }
        records = nullptr;
    }
    DeleteCriticalSection(&lock);
}
