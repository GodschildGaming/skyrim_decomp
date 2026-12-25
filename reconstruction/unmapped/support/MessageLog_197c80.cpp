// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x197c80 MessageLog_197c80::Print
// CI hash: 0x197c80 ?Print@MessageLog_197c80@@QEAAXPEBDZZ
// Adapted bodies: none.
#include "MessageLog_197c80.h"

#include <cstdarg>
#include <cstdio>
#include <cstring>

// Builds a message that ends with a line end; this version of the game does nothing more with it.
void MessageLog_197c80::Print(const char* a_format, ...)
{
    char message[kMaxLength];
    va_list arguments;
    va_start(arguments, a_format);
    vsprintf_s(message, a_format, arguments);
    if (message[strlen(message) - 1] != '\n') {
        strcat_s(message, g_lineEnd1b580c4);
    }
}
