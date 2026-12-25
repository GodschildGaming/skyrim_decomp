// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x662780 GetFolderPath662780
// CI hash: 0x662780 ?GetFolderPath662780@@YAJPEAXH0KPEAD@Z
// Adapted bodies: none.
#include "FreeFunction_662780.h"

// Asks the shell for the path of one of its folders; an exception counts as a failure.
long GetFolderPath662780(void* a_window, int a_folder, void* a_token, unsigned long a_flags, char* a_path)
{
    try {
        return SHGetFolderPathA(a_window, a_folder, a_token, a_flags, a_path);
    } catch (...) {
        return kFailed;
    }
}
