// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "model.hpp"
#include "language.hpp"
#include "labels.hpp"
#include "numerals.hpp"

namespace calendar {
inline const char* translated(unsigned index) {
    const auto row=language(labels::lookup,labels::fallback);
    return labels::pool+labels::offsets[row][index];
}
inline void render(Text& t,Day ,const Date& d,Part part) {
    if (part==dayPart) { t.number(d.day); return; }
    auto year=[&] { numeral(t,d.year); };
    if (part==yearPart) { year(); return; }
    const char* month=translated(d.month-1);
    if (part==monthPart) { t.write(month); return; }
    t.number(d.day); t.put(' '); t.write(month);
    // The catalogue stores "%d %s, An %s" and its translations.
    const char* join=translated(13);
    while (*join && *join!=',') ++join;
    while (*join && *join!='%') t.put(*join++);
    year();
}
} // namespace calendar
