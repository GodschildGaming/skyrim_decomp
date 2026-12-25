// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB layout hint through hkStringPtr_aa7850.h; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the error report follows the matched 0x1153fd0 (reconstruction/unmapped/support/FreeFunction_1153fd0.cpp) and the stream declarations follow reconstruction/bshavok/hkpEaseConstraintsAction_c40f70.h of pull request 4026 at 4b3b83bc1a (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the stream object.
// 0xcc6720 Objcc6720::Functioncc6720
// 0xcc6850 Objcc6720::Functioncc6850
// 0xcc69a0 Objcc6720::Functioncc69a0
// 0xcc6ad0 Objcc6720::Functioncc6ad0
// Adapted bodies: the error report in each function follows Function1153fd0 (reconstruction/unmapped/support/FreeFunction_1153fd0.cpp, CC0-1.0) and hkpEaseConstraintsAction::Clone (reconstruction/bshavok/hkpEaseConstraintsAction_c40f70.cpp, pull request 4026 at 4b3b83bc1a, same contributor, MIT).
// kTag, buffer, stream, entry: GUESS(low)
// kLinecc6720, kLinecc6850, kLinecc69a0, kLinecc6ad0: GUESS(low); the source lines the image passes to the reporter
#include "Objcc6720_cc6720.h"

namespace
{
    constexpr unsigned long long kTag = 1;
    constexpr std::int32_t kLinecc6720 = 50;
    constexpr std::int32_t kLinecc6850 = 90;
    constexpr std::int32_t kLinecc69a0 = 128;
    constexpr std::int32_t kLinecc6ad0 = 145;
}

// Reads the named entry as a truth value, first from the byte kind, then from the integer kind. Reports a missing entry when asked to. Returns 0 when it is found and 1 when not.
std::int32_t Objcc6720::Functioncc6720(const char* a_name, bool a_report, bool* a_out) const
{
    if (const Entrycc6720* const entry = Functioncc6f10(a_name)) {
        *a_out = *static_cast<const bool*>(entry->value);
        return kFound;
    }
    if (const Entrycc6720* const entry = Functioncc6f30(a_name)) {
        *a_out = *static_cast<const std::int32_t*>(entry->value) != 0;
        return kFound;
    }
    if (a_report) {
        char buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a1efa0 << a_name << g_text1a1efb0).Functionaaf270(unk00) << g_text1a1efc0;
        g_hkError->Message(kMessageWarning, kMissingId, buffer, g_text1a1efd8, kLinecc6720);
    }
    return kNotFound;
}

// Reads the named entry as an integer from the integer, byte or table kind, in that order. Reports a missing entry when asked to. Returns 0 when it is found and 1 when not.
std::int32_t Objcc6720::Functioncc6850(const char* a_name, bool a_report, std::int32_t* a_out) const
{
    if (const Entrycc6720* const entry = Functioncc6f30(a_name)) {
        *a_out = *static_cast<const std::int32_t*>(entry->value);
        return kFound;
    }
    if (const Entrycc6720* const entry = Functioncc6f10(a_name)) {
        *a_out = *static_cast<const std::int8_t*>(entry->value) != 0;
        return kFound;
    }
    if (const Entrycc6720* const entry = Functioncc6f50(a_name)) {
        *a_out = *static_cast<const std::int32_t*>(entry->value);
        return kFound;
    }
    if (a_report) {
        char buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a1f000 << a_name << g_text1a1efb0).Functionaaf270(unk00) << g_text1a1efc0;
        g_hkError->Message(kMessageWarning, kMissingId, buffer, g_text1a1efd8, kLinecc6850);
    }
    return kNotFound;
}

// Reads the address of the named text without its tag bit, or looks an integer up in the entry's table; a failed table lookup still counts as found. Reports a missing entry when asked to. Returns 0 when it is found and 1 when not.
std::int32_t Objcc6720::Functioncc69a0(const char* a_name, bool a_report, unsigned long long* a_out) const
{
    if (const Entrycc6720* const entry = Functioncc6f70(a_name)) {
        *a_out = *static_cast<const unsigned long long*>(entry->value) & ~kTag;
        return kFound;
    }
    if (const Entrycc6720* const entry = Functioncc6f50(a_name)) {
        // NOTE: original ignores the result of the table lookup
        DataOperations::LookupTaggedValue_cc93c0(entry->table, *static_cast<const std::uint32_t*>(entry->value), a_out);
        return kFound;
    }
    if (a_report) {
        char buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a1f018 << a_name << g_text1a1efb0).Functionaaf270(unk00) << g_text1a1efc0;
        g_hkError->Message(kMessageWarning, kMissingId, buffer, g_text1a1efd8, kLinecc69a0);
    }
    return kNotFound;
}

// Copies the named number. Reports a missing entry when asked to. Returns 0 when it is found and 1 when not.
std::int32_t Objcc6720::Functioncc6ad0(const char* a_name, bool a_report, float* a_out) const
{
    if (const Entrycc6720* const entry = Functioncc6f90(a_name)) {
        *a_out = *static_cast<const float*>(entry->value);
        return kFound;
    }
    if (a_report) {
        char buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a1f030 << a_name << g_text1a1efb0).Functionaaf270(unk00) << g_text1a1efc0;
        g_hkError->Message(kMessageWarning, kMissingId, buffer, g_text1a1efd8, kLinecc6ad0);
    }
    return kNotFound;
}
