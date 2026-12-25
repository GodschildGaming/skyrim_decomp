// Source exposure: mixed (CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// UIBlurManager, UIBlurManager::~UIBlurManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BlurSink_98c910, BlurSink_98c910::~BlurSink_98c910, BlurSingleton_98c910, BlurSingleton_98c910::BlurSingleton_98c910, BlurSingleton_98c910::~BlurSingleton_98c910, g_uiBlurManager3230018, Function31b7d0, a_sink, UIBlurManager::UIBlurManager, unk08, unk18: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class UIBlurManager;

extern UIBlurManager* g_uiBlurManager3230018;  // data at 0x3230018

// Receives the events that the manager listens to.
class BlurSink_98c910
{
public:
    virtual ~BlurSink_98c910();  // 00
};

// Keeps the pointer to the one manager.
class BlurSingleton_98c910
{
public:
    BlurSingleton_98c910();
    ~BlurSingleton_98c910() { g_uiBlurManager3230018 = nullptr; }
};

void* Function31b7d0(BlurSink_98c910* a_sink);  // callee at 0x31b7d0

// Blurs the scene behind the menus.
class UIBlurManager : public BlurSingleton_98c910, public BlurSink_98c910
{
public:
    UIBlurManager();
    ~UIBlurManager() override;

    std::uint64_t unk08[2];  // 08
    std::uint16_t unk18;     // 18
};
static_assert(sizeof(UIBlurManager) == 0x20, "UIBlurManager size");

inline BlurSingleton_98c910::BlurSingleton_98c910()
{
    g_uiBlurManager3230018 = static_cast<UIBlurManager*>(this);
}
