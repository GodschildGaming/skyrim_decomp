// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1447b10 JsonFieldReader::Read
// CI hash: 0x1447b10 ??$Read@_N@JsonFieldReader@@QEAA_NPEBDPEA_N_N2@Z
// 0x1447ce0 JsonFieldReader::Read
// CI hash: 0x1447ce0 ??$Read@N@JsonFieldReader@@QEAA_NPEBDPEAN_N2@Z
// 0x14481a0 JsonFieldReader::Read
// CI hash: 0x14481a0 ??$Read@H@JsonFieldReader@@QEAA_NPEBDPEAH_N2@Z
// 0x14489c0 JsonFieldReader::Read
// CI hash: 0x14489c0 ??$Read@I@JsonFieldReader@@QEAA_NPEBDPEAI_N2@Z
// 0x1448b90 JsonFieldReader::Read
// CI hash: 0x1448b90 ??$Read@_K@JsonFieldReader@@QEAA_NPEBDPEA_K_N2@Z
// Adapted bodies: none.
#include "JsonFieldReader_1447b10.h"

// The level that JSON_LOG_ERROR logs at.
constexpr int kJsonLogLevel = 1;

// guess: a logging macro; the target repeats this sequence at each use instead of calling a function.
// Logs one error line through the console and the log sink, unless the channel filters it out.
#define JSON_LOG_ERROR(...)                                                                             \
    do {                                                                                                \
        if (!LogFilter_128c360(gLogChannel_20d5040, kJsonLogLevel)) {                                   \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kJsonLogLevel) { \
                Obj12d7c70::Function12d7c70(kJsonLogLevel, __VA_ARGS__);                                \
            }                                                                                           \
            if (LogSinkEn_128c1a0(kJsonLogLevel, gLogChannel_20d5040)) {                                \
                Obj12d7cb0::Function12d7cb0(kJsonLogLevel, __VA_ARGS__);                                \
            }                                                                                           \
        }                                                                                               \
    } while (0)

// Reads one field; a problem is reported unless the caller marked the field optional or lets it be null.
template <class T>
bool JsonFieldReader::Read(const char* a_name, T* a_value, bool a_optional, bool a_nullAllowed)
{
    const JsonStatus status = ReadJsonValue(document, a_name, a_value);
    if (status == kJsonOk) {
        return true;
    }
    if (status == kJsonNull) {
        if (!a_nullAllowed) {
            message->Format(Text_1b01720, owner, a_name);
            *error = kResponseFieldInvalid;
            JSON_LOG_ERROR(Text_1b01740, message->data);
        }
    } else if (!a_optional) {
        if (status == kJsonMissing) {
            message->Format(Text_1b01760, owner, a_name);
            *error = kResponseFieldMissing;
            JSON_LOG_ERROR(Text_1b01780, owner, a_name);
        } else {
            message->Format(Text_1b0fdc8, owner, a_name);
            *error = kResponseFieldInvalid;
            JSON_LOG_ERROR(Text_1b01740, message->data);
        }
    }
    return false;
}

template bool JsonFieldReader::Read(const char*, bool*, bool, bool);
template bool JsonFieldReader::Read(const char*, double*, bool, bool);
template bool JsonFieldReader::Read(const char*, std::int32_t*, bool, bool);
template bool JsonFieldReader::Read(const char*, std::uint32_t*, bool, bool);
template bool JsonFieldReader::Read(const char*, std::uint64_t*, bool, bool);
