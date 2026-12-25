// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB layout hint through hkStringPtr_aa7850.h; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the error report follows the matched 0x1153fd0 (reconstruction/unmapped/support/FreeFunction_1153fd0.cpp) and the stream declarations follow reconstruction/bshavok/hkpEaseConstraintsAction_c40f70.h of pull request 4026 at 4b3b83bc1a (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the stream object.
// 0xcc6bd0 Objcc6720::Functioncc6bd0
// 0xcc6ce0 Objcc6720::Functioncc6ce0
// 0xcc6df0 Objcc6720::Functioncc6df0
// Adapted bodies: the error report in each function follows Function1153fd0 (reconstruction/unmapped/support/FreeFunction_1153fd0.cpp, CC0-1.0) and hkpEaseConstraintsAction::Clone (reconstruction/bshavok/hkpEaseConstraintsAction_c40f70.cpp, pull request 4026 at 4b3b83bc1a, same contributor, MIT).
// buffer, stream, entry: GUESS(low)
// kLinecc6bd0, kLinecc6ce0, kLinecc6df0: GUESS(low); the source lines the image passes to the reporter
#include "Objcc6720_cc6bd0.h"

namespace
{
    constexpr std::int32_t kLinecc6bd0 = 162;
    constexpr std::int32_t kLinecc6ce0 = 179;
    constexpr std::int32_t kLinecc6df0 = 196;
}

// Copies the named vector. Reports a missing entry when asked to. Returns 0 when it is found and 1 when not.
std::int32_t Objcc6720::Functioncc6bd0(const char* a_name, bool a_report, Vectorcc6720* a_out) const
{
    if (const Entrycc6720* const entry = Functioncc6fb0(a_name)) {
        a_out->quad = static_cast<const Vectorcc6720*>(entry->value)->quad;
        return kFound;
    }
    if (a_report) {
        char buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a1f030 << a_name << g_text1a1efb0).Functionaaf270(unk00) << g_text1a1efc0;
        g_hkError->Message(kMessageWarning, kMissingId, buffer, g_text1a1efd8, kLinecc6bd0);
    }
    return kNotFound;
}

// Copies the named four floats of another kind. Reports a missing entry when asked to. Returns 0 when it is found and 1 when not.
std::int32_t Objcc6720::Functioncc6ce0(const char* a_name, bool a_report, Vectorcc6720* a_out) const
{
    if (const Entrycc6720* const entry = Functioncc6fd0(a_name)) {
        a_out->quad = static_cast<const Vectorcc6720*>(entry->value)->quad;
        return kFound;
    }
    if (a_report) {
        char buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a1f048 << a_name << g_text1a1efb0).Functionaaf270(unk00) << g_text1a1efc0;
        g_hkError->Message(kMessageWarning, kMissingId, buffer, g_text1a1efd8, kLinecc6ce0);
    }
    return kNotFound;
}

// Copies the named four vectors. Reports a missing entry when asked to. Returns 0 when it is found and 1 when not.
std::int32_t Objcc6720::Functioncc6df0(const char* a_name, bool a_report, Matrixcc6720* a_out) const
{
    if (const Entrycc6720* const entry = Functioncc6ff0(a_name)) {
        *a_out = *static_cast<const Matrixcc6720*>(entry->value);
        return kFound;
    }
    if (a_report) {
        char buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a1f060 << a_name << g_text1a1efb0).Functionaaf270(unk00) << g_text1a1efc0;
        g_hkError->Message(kMessageWarning, kMissingId, buffer, g_text1a1efd8, kLinecc6df0);
    }
    return kNotFound;
}
