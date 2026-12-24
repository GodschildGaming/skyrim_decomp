// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2e02d0 TESObjectREFR::UpdateSoundCallBack_1402866D0
// Adapted bodies: none.
#include "TESObjectREFR_2e02d0.h"

// Advance the speaker's dialogue when the sound and subtitle delay have ended.
void TESObjectREFR::UpdateSoundCallBack_1402866D0()
{
    auto* topic = extras.Topic();
    if (topic) {
        if (topic->ready) {
            const TESObjectREFRSoundSpeaker speaker(this);

            if (g_tesObjectREFRSoundManager->inDialogue &&
                g_tesObjectREFRSoundManager->speaker == speaker.value) {
                if (!g_tesObjectREFRSoundManager->paused) {
                    g_tesObjectREFRSoundManager->finished = true;
                    g_tesObjectREFRSoundManager->Advance(0);
                    g_tesObjectREFRSoundSubtitles->Remove(this);
                }
                g_tesObjectREFRSoundManager->paused = false;
                if (topic->Response() && topic->Response()->Next()) {
                    topic->ready = false;
                } else {
                    SoundSetSpeaking(0);
                    extras.ClearTopic();
                }
            } else {
                if (auto* response = extras.CurrentResponse()) {
                    if (response->Next()) {
// Recheck the next response before clearing the current subtitle.
                        if (!response->Next()) {
                            return;
                        }
                        topic->ready = false;
                        g_tesObjectREFRSoundSubtitles->Remove(this);
                        TESObjectREFRSoundHandle sound{ 0xffffffffu, false, 0 };
                        SoundPlayResponse(sound, 0, 0, nullptr);
                        return;
                    }
                    response->Finish(1, 0);
                }
                if (auto* scene = table->currentScene(this)) {
                    scene->EndLine(this, 0);
                }
                SoundSetSpeaking(0);
                extras.ClearTopic();
                g_tesObjectREFRSoundSubtitles->Remove(this);
                if (!g_tesObjectREFRSoundManager->inDialogue &&
                    g_tesObjectREFRSoundManager->speaker == speaker.value) {
                    g_tesObjectREFRSoundManager->ClearSpeaker(0);
                }
            }
        } else if (topic->delay >= 0.0f) {
            topic->delay -= g_tesObjectREFRSoundFrameTime;
            if (topic->delay <= 0.0f) {
                topic->ready = true;
            }
        } else {
            auto& sound = topic->handle;
            const bool startDelay = sound.DurationMs() && topic->delay == -1.0f;
            if (!startDelay && (sound.IsPlaying() || topic->ready)) {
                return;
            }

            if (auto* dialogue = g_tesObjectREFRSoundManager->dialogue) {
                if (auto* subtitle = dialogue->Subtitle()) {
                    g_tesObjectREFRSoundSubtitles->Show(
                        this, subtitle->text ? subtitle->text : g_tesObjectREFRSoundEmpty, true);
                }
            }
            const float extraTime = g_tesObjectREFRSoundExtraTime;
            topic->delay = sound.DurationMs() * 0.001f + extraTime;
            if (topic->delay <= 0.0f) {
                topic->delay = 2.0f;
            }
        }
    } else {
        if (!g_tesObjectREFRSoundManager->blocked && g_tesObjectREFRSoundManager->resume) {
            g_tesObjectREFRSoundManager->Resume(this, true);
        }
        if (auto* scene = table->currentScene(this)) {
            scene->EndLine(this, 0);
        }
    }
}
