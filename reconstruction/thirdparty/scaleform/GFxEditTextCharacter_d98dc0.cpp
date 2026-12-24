// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; the shape follows the solved unit reconstruction/thirdparty/scaleform/GFxEditTextCharacter_d98e30, and the span names follow GFxEditTextCharacter_d99230 there
// SPDX-License-Identifier: CC0-1.0
// 0xd98dc0 GFxEditTextCharacter::SpanCursor::RemoveCurrent
// Adapted bodies: SpanCursor::RemoveCurrent and SpanArray::RemoveAt, from RunCursor::RemoveCurrent and RunArray::RemoveAt in reconstruction/thirdparty/scaleform/GFxEditTextCharacter_d98e30.cpp and .h
#include "GFxEditTextCharacter_d98dc0.h"

// Removes the entry the cursor points at, if it points at one.
void GFxEditTextCharacter::SpanCursor::RemoveCurrent()
{
    if (index >= 0 && static_cast<std::size_t>(index) < array->count) {
        array->RemoveAt(index);
    }
}
