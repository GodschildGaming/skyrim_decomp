// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the release of the held entry follows the merged unit unmapped/support/Handle244f30.
// SPDX-License-Identifier: CC0-1.0
// 0x242d90 LipSynchAnimDB::LipAudioInterface::Function242d90
// Adapted bodies: EntryHandle242d90::~EntryHandle242d90 follows Handle244f30::Function244f30 of the merged unit unmapped/support/Handle244f30 (CC0-1.0)
#include "LipAudioInterface_242d90.h"

// Asks the database for the entry of a file. When that succeeds and the entry has content, hands out the stream in it
// with one more reference. Returns the status of the request, 0 for success.
std::int32_t LipSynchAnimDB::LipAudioInterface::Function242d90(Handle242a60* a_file, LipStream242d90** a_stream)
{
    EntryHandle242d90 held;
    const std::int32_t status = Function242910(a_file, &held);
    if (status == 0 && held.entry && held.entry->IsLoaded()) {
        LipEntry242d90* const loaded = held.entry;
        if (loaded->content) {
            loaded->content->stream.AddRef();
            *a_stream = &loaded->content->stream;
        }
    }
    return status;
}
