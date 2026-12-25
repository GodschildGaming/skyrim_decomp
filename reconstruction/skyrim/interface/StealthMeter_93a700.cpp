// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the inline GFxValue::GotoAndPlay there follows CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x93a700 StealthMeter::ProcessMessage
// Adapted bodies: GFxValue::GotoAndPlay, see the header
#include "StealthMeter_93a700.h"

// Handles the sneak crosshair message and reports whether the message was one. Once the meter clips
// exist, a change of visibility plays the matching fade and enters or leaves the HUD mode of the
// meter; the level from the message (a guess at its meaning) and the visibility are then stored. When
// the meter appears, the current level also starts at the message level.
bool StealthMeter::ProcessMessage(UIMessage* a_message)
{
    if (a_message && a_message->data) {
        const HUDData* const hudMessage = static_cast<const HUDData*>(a_message->data);
        if (hudMessage->type == HUD_MESSAGE_TYPE::kCrosshairSneak) {
            const std::uint32_t detection = hudMessage->discovery;
            const bool          shown = hudMessage->show;
            if (stealthMeter.IsDisplayObject() && sneakAnim.IsDisplayObject()) {
                if (shown != unk90) {
                    if (shown) {
                        stealthMeter.GotoAndPlay(g_frame1976e6c);
                        SendHUDMessage::PushHUDMode(g_mode1976e78, true);
                        unk88 = detection;
                    } else {
                        stealthMeter.GotoAndPlay(g_frame1976e88);
                        SendHUDMessage::PushHUDMode(g_mode1976e78, false);
                    }
                }
                unk8C = detection;
                unk90 = shown;
                unk91 = shown;
            }
            return true;
        }
    }
    return false;
}
