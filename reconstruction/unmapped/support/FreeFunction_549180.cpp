// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x549180 MakeAnimationPath549180
// CI hash: 0x549180 ?MakeAnimationPath549180@@YA_NPEBDAEAUPath549180@@@Z
// Adapted bodies: none.
#include "FreeFunction_549180.h"

// Turns a file name into the path of the animation file of that name; false when the name cannot be split.
bool MakeAnimationPath549180(const char* a_file, Path549180& a_path)
{
    Path549180 folder;
    if (SplitPathec10e0(a_file, a_path, folder)) {
        a_path.Append3bacf0(g_animationSuffix549180);
        return true;
    }
    return false;
}
