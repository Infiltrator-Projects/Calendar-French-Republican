// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "core.hpp"

namespace calendar {
inline constexpr Day low = -(Day(1)<<52), high = Day(1)<<52;
constexpr bool valid(Day j) { return j>=low && j<=high; }
// Year I starts on 22 September 1792. The adopted continuation places the
// leap day at the end of year III, VII, XI and so on with century exceptions.
constexpr Day epoch=2375840;
constexpr Day beginning(Day y) {
    return epoch+365*(y-1)+quotient(y,4)-quotient(y,100)+quotient(y,400);
}
inline bool readDate(Day j, Date& d) {
    const Day delta=j-epoch;
    Day y=1+quotient(delta,146097)*400 + wrap(delta,146097)*400/146097;
    if (beginning(y)>j) --y;
    else if (beginning(y+1)<=j) ++y;
    int ordinal=static_cast<int>(j-beginning(y));
    d={y,1+ordinal/30,1+ordinal%30,0,ordinal>=360};
    return true;
}
inline bool move(Day j, Day amount, bool years, Day& out) {
    Date d{};
    readDate(j,d);
    if (years) d.year+=amount; else shift(d.year,d.month,13,amount);

    int size=d.month==13 ? static_cast<int>(beginning(d.year+1)-beginning(d.year)-360) : 30;
    out=beginning(d.year)+(d.month-1)*30+lesser(d.day,size)-1;
    return true;
}

inline bool first(Day j, Day& out) {
    Date d{};
    if (!readDate(j,d)) return false;
    out = j - (d.day-1);
    return true;
}
} // namespace calendar
