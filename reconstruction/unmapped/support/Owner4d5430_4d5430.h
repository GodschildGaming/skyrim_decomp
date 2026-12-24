// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner4d5430, Owner4d5430::Describe4d5430, Owner4d5430::target, Owner4d5430::kind: GUESS(low) STANDIN; only what the code uses is declared
// Subject4d5430, Subject4d5430::object, ObjectRef4d5430, ObjectRef4d5430::id, LogSink4d5430, LogSink4d5430::Unk_00 to Unk_05, LogSink4d5430::Print: GUESS(low) STANDIN; only what the code uses is declared
// kKindAddObstacle, kKindAddObstacleForUpdate, kKindRemoveObstacle, kKindRemoveObstacleForUpdate, kKindAddDoor, kKindRemoveDoor, g_textAddObstacle4d5430, g_textAddObstacleForUpdate4d5430, g_textRemoveObstacle4d5430, g_textRemoveObstacleForUpdate4d5430, g_textAddDoor4d5430, g_textRemoveDoor4d5430: GUESS(low); the texts are not defined in this repository
// a_context, a_flag, a_format, a_sink, a_value, kPrintFlag, text: GUESS(low) STANDIN; placeholder names
// unk00: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// The referenced object: only its identifier is used.
class ObjectRef4d5430
{
public:
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t id;           // 10
};

// A holder of a pointer to the object, as read by the compared function.
class Subject4d5430
{
public:
    std::uint8_t     unk00[0x10];  // 00
    ObjectRef4d5430* object;       // 10
};

// The output object that the compared function writes one line to.
class LogSink4d5430
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Print(void* a_context, std::int32_t a_flag, const char* a_format, std::uint32_t a_value);  // 06
};

extern const char g_textAddObstacle4d5430[];
extern const char g_textAddObstacleForUpdate4d5430[];
extern const char g_textRemoveObstacle4d5430[];
extern const char g_textRemoveObstacleForUpdate4d5430[];
extern const char g_textAddDoor4d5430[];
extern const char g_textRemoveDoor4d5430[];

class Owner4d5430
{
public:
    static constexpr std::int32_t kKindAddObstacle = 0x10;
    static constexpr std::int32_t kKindAddObstacleForUpdate = 0x11;
    static constexpr std::int32_t kKindRemoveObstacle = 0x20;
    static constexpr std::int32_t kKindRemoveObstacleForUpdate = 0x21;
    static constexpr std::int32_t kKindAddDoor = 0x30;
    static constexpr std::int32_t kKindRemoveDoor = 0x40;

    // For the six known kinds, passes the sink a flag of 1, the text of that kind and the identifier of the
    // object reached through target; for any other kind it does nothing.
    void Describe4d5430(void* a_context, LogSink4d5430* a_sink);  // compared: 0x4d5430

    Subject4d5430* target;  // 00
    std::int32_t     kind;    // 08
};
