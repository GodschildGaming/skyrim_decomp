// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1385380 Function1385380
// CI hash: 0x1385380 ?Function1385380@@YA_NPEBDGIPEAUEndpoint_1385380@@@Z
// Adapted bodies: none.
#include "FreeFunction_1385380.h"

// Set the secure flag for supported modes and apply the parsed endpoint.
bool Function1385380(const char* text, unsigned short port, unsigned mode, Endpoint_1385380* endpoint)
{
    endpoint->port = port;
    endpoint->mode = mode;
    endpoint->secure = false;

    switch (mode) {
    case 0:
        if (Compare_1385380(text, prefixA_1385380, 8) == 0 || port == 443)
            endpoint->secure = true;
        break;
    case 1:
        if (Compare_1385380(text, prefixB_1385380, 6) == 0 || port == 443)
            endpoint->secure = true;
        break;
    }

    Range_1385380 input{text, Length_1385380(text)};
    Range_1385380 parsed;
    Parse_1385380(parsed, input);
    return Apply_1385380(endpoint, parsed.text, parsed.length);
}
