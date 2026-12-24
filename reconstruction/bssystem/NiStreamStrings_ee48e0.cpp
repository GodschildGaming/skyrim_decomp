// Source exposure: mixed (FNV sibling and FO3 sibling, cited as resemblances only; the pinned image listing; symbol file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xee48e0 NiStreamStrings_ee48e0::SaveCString
// CI hash: 0xee48e0 ?SaveCString@NiStreamStrings_ee48e0@@QEAAXPEBD@Z
// 0xee4990 NiStreamStrings_ee48e0::LoadFixedString
// CI hash: 0xee4990 ?LoadFixedString@NiStreamStrings_ee48e0@@QEAAXAEAVFixedString_ee48e0@@@Z
// Adapted bodies: none known. The origin check reports LoadValue as similar to the two sibling bodies below;
// neither file was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:3033 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nistream.cpp:4821 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "NiStreamStrings_ee48e0.h"

#include <cstring>

// Writes the length of a string and then its characters; a null string is written as length zero.
void NiStreamStrings_ee48e0::SaveCString(const char* a_string)
{
    std::uint32_t length = a_string ? static_cast<std::uint32_t>(std::strlen(a_string)) : 0;
    SaveValue(*outputStream, length);
    if (length) {
        std::uint32_t size = 1;
        outputStream->Write(a_string, length, &size, 1);
    }
}

// Reads an index into the string table and copies that string; index -1 gives the empty string.
void NiStreamStrings_ee48e0::LoadFixedString(FixedString_ee48e0& a_string)
{
    std::uint32_t index;
    LoadValue(*inputStream, index);
    if (index == 0xFFFFFFFF) {
        a_string = FixedString_ee48e0(nullptr);
    } else {
        a_string = strings[index];
    }
}
