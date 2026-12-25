// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AskForContent, a_request, a_name, a_count, a_event: GUESS(low)
#pragma once

#include <cstdint>

// Asks the online store, through the host, for some content. The request it belongs to and the event name the question.
// It stands apart from CreationsRequest because the functions of that class call it; the original grouping is not known.
void AskForContent(std::int32_t a_request, const char* a_name, std::int32_t a_count, std::uint32_t a_event);
