// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Streamed6330: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after BSResource::LooseFileAsyncStream
// Firsted6330, Seconded6330, Readed6330, Queueed6330, Added6330, unk08, unk00, unk18, unk20, priority, queue: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class Firsted6330
{
public:
    virtual ~Firsted6330();

    void* unk08;  // 08
};

class Seconded6330
{
public:
    virtual void Readed6330(void* a_1, void* a_2, void* a_3);
};

struct Queueed6330
{
    std::uint32_t Added6330(void* a_1, void* a_2, void* a_3, void* a_owner, std::uint32_t a_priority);

    void* unk00;  // 00
};

class Streamed6330 : public Firsted6330, public Seconded6330
{
public:
    void Readed6330(void* a_1, void* a_2, void* a_3) override;

    void* unk18;             // 18
    void* unk20;             // 20
    std::uint32_t priority;  // 28
    Queueed6330 queue;       // 30
};
