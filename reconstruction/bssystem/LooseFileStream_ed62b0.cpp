// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed62b0 BSResource::LooseFileStream_ed62b0::DoSetEndOfStream
// CI hash: 0xed62b0 ?DoSetEndOfStream@LooseFileStream_ed62b0@BSResource@@UEAA?AW4ErrorCode_ed62b0@2@XZ
// Adapted bodies: none
#include "LooseFileStream_ed62b0.h"

namespace BSResource
{
    // Translates a result of the operating-system file into a stream error.
    inline ErrorCode_ed62b0 ToErrorCode(std::uint32_t a_result)
    {
        switch (a_result) {
        case 0:
            return ErrorCode_ed62b0::kNone;
        case 2:
            return ErrorCode_ed62b0::kNotExist;
        case 4:
            return ErrorCode_ed62b0::kInvalidPath;
        case 1:
            return ErrorCode_ed62b0::kFileError;
        default:
            return ErrorCode_ed62b0::kFileError;
        }
    }

    // Ends the file at the current position; on success that position becomes the size of the stream.
    ErrorCode_ed62b0 LooseFileStream_ed62b0::DoSetEndOfStream()
    {
        const std::uint32_t result = file.DoSetEndOfFile();
        file.flags &= BSSystemFile_ed62b0::kStickyBits;
        file.flags |= result;

        const ErrorCode_ed62b0 error = ToErrorCode(result);
        if (error == ErrorCode_ed62b0::kNone) {
            totalSize = static_cast<std::uint32_t>(position);
        }
        return error;
    }
}
