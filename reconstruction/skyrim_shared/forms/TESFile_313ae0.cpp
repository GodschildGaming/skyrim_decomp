// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x313ae0 TESFile_313ae0::ReadShortPair
// CI hash: 0x313ae0 ?ReadShortPair@TESFile_313ae0@@QEAA_NPEAG@Z
// 0x28da90 TESFile_313ae0::ReadRecord28da90
// CI hash: 0x28da90 ?ReadRecord28da90@TESFile_313ae0@@QEAA_NPEAUFileRecord28da90@@@Z
// Adapted bodies: none.
#include "TESFile_313ae0.h"

// Reads two 16-bit numbers. In a file of the other byte order a short chunk only fills part of the pair, so the
// defaults are swapped first and everything is swapped back afterwards.
bool TESFile_313ae0::ReadShortPair(std::uint16_t* a_pair)
{
    if (swapsBytes && chunkSize < 4) {
        SwapShortPair(a_pair);
    }
    const bool read = ReadBytes(a_pair, 4);
    if (swapsBytes) {
        SwapShortPair(a_pair);
    }
    return read;
}

// Reads a record of 0x90 bytes, with the same care for short chunks in files of the other byte order.
bool TESFile_313ae0::ReadRecord28da90(FileRecord28da90* a_record)
{
    if (swapsBytes && chunkSize < kFileRecordSize28da90) {
        SwapRecord28da90(a_record);
    }
    const bool read = ReadBytes(a_record, kFileRecordSize28da90);
    if (swapsBytes) {
        SwapRecord28da90(a_record);
    }
    return read;
}
