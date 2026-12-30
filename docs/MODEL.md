# French Republican Calendar · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

The French Republican era opens on 22 September 1792, the autumn equinox date in Paris. Its law linked New Year to the Paris equinox. Months are grouped by season and divide into three décades of ten days. The five or six complementary days precede the next Vendémiaire. Years III, VII and XI were long in the early historical sequence.

Epoch E is day 2375840, the first day of year 1 on the underlying count. Use A(Y)=E+365(Y−1)+floor(Y/4)−floor(Y/100)+floor(Y/400). The extra day belongs to Y when Y+1 passes the Gregorian leap rule. One projected cycle has 146097 days.

Form twelve 30-day months and a thirteenth short period. The offset of a valid date is 30(M−1)+D−1. For decoding, find A(Y)≤J<A(Y+1) then divide J−A(Y) by 30. Add one to quotient and remainder to obtain month and day. Use signed years, mark period 13 special and print years 1–3999 as subtractive Roman numerals. Use decimal elsewhere. English compound labels insert comma, space, An and a space before the year.
