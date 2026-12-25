// Near miss: 91.23% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; one fo4-private sibling name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x326090 BGSMusicSingleTrack::Load
// Adapted bodies: none known. The origin check reports BSTArray::operator[] as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Recipe: reconstruction/recipes/o2-fpfast.json
// The fast floating-point setting gives the cue-point sort's compare forms; the default setting does not (cookbook rules 48 and 77).
#include "include/326090/BGSMusicSingleTrack_326090.h"

// Reads the track's subrecords: the track and finale files, the cue points and the loop data.
void BGSMusicSingleTrack::Load(TESFile* file)
{
    // The two path buffers live for the whole function, each with its own stack slot.
    char name[0x104];
    PathBuffer trackPath;
    PathBuffer finalePath;
    std::uint32_t type = file->GetCurrentSubRecordType();
    while (type != 0) {
        if (Function326de0(type)) {
            LoadConditions(file);
        } else {
            switch (type) {
            case 0x4D414E41:
                if (file->ReadData(name, sizeof(name))) {
                    trackPath.text = FormatPathecdeb0(trackPath.chars, sizeof(name), name, kMusicFolderPrefix326090);
                    trackID = BSResource::ID(trackPath.text);
                }
                break;
            case 0x4D414E42:
                if (file->ReadData(name, sizeof(name))) {
                    finalePath.text = FormatPathecdeb0(finalePath.chars, sizeof(name), name, kMusicFolderPrefix326090);
                    finaleID = BSResource::ID(finalePath.text);
                }
                break;
            case 0x4D414E46:
                {
                    std::uint32_t bytes = file->actualChunkSize;
                    std::uint32_t pointCount = bytes / sizeof(float);
                    cuePoints.SetSize(pointCount);
                    float* points = static_cast<float*>(MemoryManager::Instance().GetThreadScrapHeap(0)->Allocate(bytes, 8));
                    file->ReadData(points, bytes);
                    for (std::uint32_t i = 0; i < pointCount; ++i) {
                        if (file->isBigEndian) {
                            ReverseBytes(points[i]);
                        }
                        cuePoints[i] = points[i];
                    }
                    MemoryManager::Instance().GetThreadScrapHeap(0)->Deallocate(points);
                    LessThan<float> less;
                    Sort(cuePoints, less);
                }
                break;
            case 0x4D414E4C:
                loopData = new LoopData;
                file->ReadData(loopData, sizeof(LoopData));
                if (file->isBigEndian) {
                    LoopData* loop = loopData;
                    ReverseBytes(loop->loopBegin);
                    ReverseBytes(loop->loopEnd);
                    ReverseBytes(loop->loopCount);
                }
                break;
            }
        }
        if (!file->SeekNextSubrecord()) {
            break;
        }
        type = file->GetCurrentSubRecordType();
    }
}
