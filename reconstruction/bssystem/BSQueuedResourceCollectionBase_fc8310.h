// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QueuedFile, PostFlushNotify, BSQueuedResourceCollectionBase: EXE_RTTI
// BSQueuedResourceCollectionBase::pendingCount, BSQueuedResourceCollectionBase::needNotifyFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk55: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The base; only what this constructor needs is declared.
class QueuedFile
{
public:
    QueuedFile(std::uint32_t a_arg1, void* a_arg2);  // callee at 0xfc7900
    virtual ~QueuedFile();

    std::uint8_t unk08[0x30];  // 08
};

class PostFlushNotify
{
public:
    PostFlushNotify();
    virtual ~PostFlushNotify();

    std::uint8_t unk08[0x10];  // 08
};

class BSQueuedResourceCollectionBase : public QueuedFile, public PostFlushNotify
{
public:
    BSQueuedResourceCollectionBase();
    ~BSQueuedResourceCollectionBase() override;

    std::uint32_t pendingCount;  // 50
    bool          needNotifyFlag;  // 54
    std::uint8_t  unk55;  // 55
};
