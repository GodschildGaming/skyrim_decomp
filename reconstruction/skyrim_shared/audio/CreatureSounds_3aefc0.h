// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreatureSounds: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BGSSoundDescriptorForm, TESFile, a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetFile, TESForm::AddCompileIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm3aefc0, a_idx, a_file: GUESS(low) STANDIN; a form, reduced to two callees
// BSTArray3aefc0, BSTArray3aefc0::ForEach, BSTArray3aefc0::data, BSTArray3aefc0::unk08, BSTArray3aefc0::size, a_visitor: GUESS(low) STANDIN; an engine array
// CreatureSounds::InitItem, CreatureSounds::Sound, CreatureSounds::Sound::formID, CreatureSounds::Sound::descriptor, CreatureSounds::sounds, kSoundTypeCount, kLastFile, BGSSoundDescriptorForm::Function559a10, a_owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

class TESForm3aefc0
{
public:
    // Returns the plugin file with the number a_idx that holds the form; -1 is the last one.
    TESFile* GetFile(std::int32_t a_idx) const;  // callee at 0x1e5ae0

    // Turns a form number of a plugin file into one of the running game.
    static void AddCompileIndex(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00
};

class BGSSoundDescriptorForm
{
public:
    // Returns the sound with the form number a_formID.
    static BGSSoundDescriptorForm* Function559a10(std::uint32_t a_formID);  // callee at 0x559a10
};

template <class T>
class BSTArray3aefc0
{
public:
    // Calls a_visitor for the elements in order until it returns false.
    template <class Visitor>
    void ForEach(Visitor a_visitor) const
    {
        if (size) {
            T* const end = data + size;
            for (T* it = data; it != end; ++it) {
                if (!a_visitor(*it)) {
                    break;
                }
            }
        }
    }

    T*            data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
};

class CreatureSounds
{
public:
    // A sound is known by its form number until the forms are linked, and by its form after that.
    union Sound
    {
        std::uint32_t           formID;      // 00
        BGSSoundDescriptorForm* descriptor;  // 00
    };

    static constexpr std::uint32_t kSoundTypeCount = 8;
    static constexpr std::int32_t  kLastFile = -1;

    void InitItem(TESForm3aefc0* a_owner);

    BSTArray3aefc0<Sound*>* sounds[kSoundTypeCount];  // 00
};
static_assert(sizeof(CreatureSounds) == 0x40, "CreatureSounds size");
