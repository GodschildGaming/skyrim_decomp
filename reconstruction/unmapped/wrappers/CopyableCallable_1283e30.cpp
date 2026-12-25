// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1283e30 CopyableCallable_1283e30<Capture_1283e30>::Clone
// CI hash: 0x1283e30 ?Clone@?$CopyableCallable_1283e30@UCapture_1283e30@@@@UEBA?AU?$UniqueHandle_1283e30@VFunction_1283e30@@@@XZ
// 0x1339780 CopyableCallable_1283e30<Capture_1339780>::Clone
// CI hash: 0x1339780 ?Clone@?$CopyableCallable_1283e30@UCapture_1339780@@@@UEBA?AU?$UniqueHandle_1283e30@VFunction_1283e30@@@@XZ
// 0x1339850 CopyableCallable_1283e30<Capture_1339850>::Clone
// CI hash: 0x1339850 ?Clone@?$CopyableCallable_1283e30@UCapture_1339850@@@@UEBA?AU?$UniqueHandle_1283e30@VFunction_1283e30@@@@XZ
// 0x1339920 CopyableCallable_1283e30<Capture_1339920>::Clone
// CI hash: 0x1339920 ?Clone@?$CopyableCallable_1283e30@UCapture_1339920@@@@UEBA?AU?$UniqueHandle_1283e30@VFunction_1283e30@@@@XZ
// 0x1339ed0 CopyableCallable_1283e30<Capture_1339ed0>::Clone
// CI hash: 0x1339ed0 ?Clone@?$CopyableCallable_1283e30@UCapture_1339ed0@@@@UEBA?AU?$UniqueHandle_1283e30@VFunction_1283e30@@@@XZ
// 0x1394f60 CopyableCallable_1283e30<Capture_1394f60>::Clone
// CI hash: 0x1394f60 ?Clone@?$CopyableCallable_1283e30@UCapture_1394f60@@@@UEBA?AU?$UniqueHandle_1283e30@VFunction_1283e30@@@@XZ
// Adapted bodies: none.
#include "CopyableCallable_1283e30.h"

// Makes a new callable with a copy of the capture.
template <class Capture>
UniqueHandle_1283e30<Function_1283e30> CopyableCallable_1283e30<Capture>::Clone() const
{
    return MakeCallable_1283e30(Capture(capture));
}

template UniqueHandle_1283e30<Function_1283e30> CopyableCallable_1283e30<Capture_1283e30>::Clone() const;
template UniqueHandle_1283e30<Function_1283e30> CopyableCallable_1283e30<Capture_1339780>::Clone() const;
template UniqueHandle_1283e30<Function_1283e30> CopyableCallable_1283e30<Capture_1339850>::Clone() const;
template UniqueHandle_1283e30<Function_1283e30> CopyableCallable_1283e30<Capture_1339920>::Clone() const;
template UniqueHandle_1283e30<Function_1283e30> CopyableCallable_1283e30<Capture_1339ed0>::Clone() const;
template UniqueHandle_1283e30<Function_1283e30> CopyableCallable_1283e30<Capture_1394f60>::Clone() const;
