// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x65f5e0 Function65f5e0
// CI hash: 0x65f5e0 ?Function65f5e0@@YA_NXZ
// Adapted bodies: none
// a_size, a_buffer, a_root, a_path, a_mode: GUESS(low); parameter names
// kDriveListSize, kPathSize, kOpticalDrive, drives, offset, root, path, sawOpticalDrive: GUESS(low)
#include "FreeFunction_65f5e0.h"

#include <string.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetLogicalDriveStringsA(unsigned long a_size, char* a_buffer);
extern "C" __declspec(dllimport) unsigned int __stdcall GetDriveTypeA(const char* a_root);
extern "C" __declspec(dllimport) int __cdecl _access(const char* a_path, int a_mode);

namespace
{
    constexpr unsigned long kDriveListSize = 0x200;
    constexpr std::size_t   kPathSize = 0x104;
    constexpr unsigned int  kOpticalDrive = 5;
}

// Clears gDiscDriveLetter65f5e0, then looks for the file of gDiscProgramFormat65f5e0 on the optical drives and stores the
// letter of the first drive that has it. Tells whether any optical drive was checked.
// BUG: original announces a longer buffer for the drive list than it provides.
bool Function65f5e0()
{
    char drives[kPathSize];
    GetLogicalDriveStringsA(kDriveListSize, drives);
    bool sawOpticalDrive = false;
    gDiscDriveLetter65f5e0 = 0;
    for (std::size_t offset = 0; drives[offset]; offset += strlen(&drives[offset]) + 1) {
        if (gDiscDriveLetter65f5e0) {
            break;
        }
        const char* const root = &drives[offset];
        if (GetDriveTypeA(root) == kOpticalDrive) {
            char path[kPathSize];
            FormatString(path, kPathSize, gDiscProgramFormat65f5e0, root);
            if (_access(path, 0) == 0) {
                gDiscDriveLetter65f5e0 = *root;
            }
            sawOpticalDrive = true;
        }
    }
    return sawOpticalDrive;
}
