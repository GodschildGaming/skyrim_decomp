// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function65f5e0, gDiscDriveLetter65f5e0, gDiscProgramFormat65f5e0, FormatString, buffer, size, format: GUESS(low)
#pragma once

#include <cstddef>

extern char       gDiscDriveLetter65f5e0;    // 0x32303b0: letter of the drive that holds the disc, or zero
extern const char gDiscProgramFormat65f5e0[];  // 0x1914378: path of a file below a drive root

// Writes a formatted string into the buffer; callee at 0x118990, not compared here.
int FormatString(char* buffer, std::size_t size, const char* format, ...);

// Clears gDiscDriveLetter65f5e0, then looks for the file of gDiscProgramFormat65f5e0 on the optical drives and stores the
// letter of the first drive that has it. Tells whether any optical drive was checked.
bool Function65f5e0();
