// Near miss: 32.99% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; an F3 sibling class-member name, name only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xebf160 BSFile::ReadString
// Adapted bodies: none
#include "include/ebf160/BSFile_ebf160.h"

// Reads a zero-terminated string one byte at a time into text, in chunks of up to 0x103 characters;
// reading stops at a zero byte, a short read, or once more than maxBytes bytes were consumed.
// Returns the number of bytes consumed.
std::uint32_t BSFile::ReadString(BSString* text, std::uint32_t maxBytes)
{
    std::uint32_t stored = 0;
    std::uint32_t totalRead = 0;
    char ch;
    do {
        char chunk[0x104];
        std::uint32_t chunkLength = 0;
        do {
            const std::uint32_t got = ReadBytes(&ch, 1);
            totalRead += got;
            if (got != 1) {
                ch = 0;
            }
            if (totalRead > maxBytes) {
                ch = 0;
            }
            chunk[chunkLength++] = ch;
        } while (chunkLength != 0x103 && ch);
        chunk[chunkLength] = 0;
        if (stored != 0) {
            text->Append(chunk);
        } else {
            text->Set(chunk);
        }
        stored += chunkLength;
    } while (ch);
    return totalRead;
}
