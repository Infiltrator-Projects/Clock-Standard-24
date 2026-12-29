// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "format.hpp"

namespace dial {

constexpr bool valid(Input) noexcept { return true; }
// Reduce before adding the offset so every signed input is representable.
constexpr Time phase(Input x) noexcept
{
    return modulo(x.us % day + static_cast<Time>(x.offset) * second, day);
}

struct Reading { unsigned seconds; bool fine; };
constexpr Reading read(Input x) noexcept
{
    return {static_cast<unsigned>(phase(x)/second), x.fine};
}
constexpr std::uint32_t next(Input x) noexcept
{
    const auto unit = x.fine ? second : 60*second;
    return milliseconds(unit - phase(x)%unit);
}

inline void write(Text &out, Reading v, bool vertical, const char *) noexcept
{
    out.hms(v.seconds,v.fine,vertical);
}
} // namespace dial
