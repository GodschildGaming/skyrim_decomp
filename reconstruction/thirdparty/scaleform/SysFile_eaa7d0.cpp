// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_c_gs.cpp:72
// 0xeaa7d0 SysFile::GetFileStat
// CI hash: 0xeaa7d0 ?GetFileStat@SysFile@@SA_NPEAUFileStat@@AEBVTexteaa7d0@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "SysFile_eaa7d0.h"

// The path is widened into a temporary buffer for the C runtime.
bool SysFile::GetFileStat(FileStat* a_stat, const Texteaa7d0& a_path)
{
    FileStatuseaa7d0 status;

    std::int64_t length = GetLength(a_path.ToCStr(), -1);
    std::size_t  size = static_cast<std::size_t>(length + 1) * sizeof(wchar_t);
    wchar_t*     widePath = static_cast<wchar_t*>(g_scaleformHeap3275ae0->Alloc(size, nullptr));
    DecodeString(widePath, a_path.ToCStr(), -1);

    int result = _wstat64(widePath, &status);
    g_scaleformHeap3275ae0->Free(widePath);
    if (result != 0)
    {
        return false;
    }

    a_stat->AccessTime = status.st_atime;
    a_stat->ModifyTime = status.st_mtime;
    a_stat->FileSize = status.st_size;
    return true;
}
