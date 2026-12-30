// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Compatibility observations from the release preceding this rewrite.
// Keep fixed evidence separate from the independent mathematical model.
namespace observations {
struct Date { I j; bool ok; I year; int month, day, aux; bool special; };
struct Move { I j; int action, amount; bool ok; I target; };
struct Label { const char *language; I j; int part; const char *expected; };
}
void regression(const API *p) {
    using namespace observations;
    static constexpr Date dates[] = {
        {2408761, true, 91, 2, 20, 0, false},
        {2408762, true, 91, 2, 21, 0, false},
        {2440588, true, 178, 4, 11, 0, false},
        {2451545, true, 208, 4, 11, 0, false},
        {2460311, true, 232, 4, 11, 0, false},
        {2518000, true, 390, 3, 22, 0, false},
        {2518001, true, 390, 3, 23, 0, false},
        {2415084, true, 108, 6, 14, 0, false},
        {2415666, true, 110, 1, 16, 0, false},
        {2416926, true, 113, 6, 30, 0, false},
        {2417556, true, 115, 3, 20, 0, false},
        {2418819, true, 118, 9, 7, 0, false},
        {2420082, true, 122, 2, 19, 0, false},
        {2420712, true, 123, 11, 14, 0, false},
        {2421975, true, 127, 4, 26, 0, false},
        {2423238, true, 130, 10, 13, 0, false},
        {2423871, true, 132, 7, 5, 0, false},
        {2425131, true, 135, 12, 20, 0, false},
        {2425758, true, 137, 9, 6, 0, false},
        {2427021, true, 141, 2, 18, 0, false},
        {2428278, true, 144, 7, 29, 0, false},
        {2428908, true, 146, 4, 19, 0, false},
        {2430168, true, 149, 10, 3, 0, false},
        {2431431, true, 153, 3, 15, 0, false},
        {2432064, true, 154, 12, 13, 0, false},
        {2433327, true, 158, 5, 25, 0, false},
        {2434590, true, 161, 11, 12, 0, false},
        {2435220, true, 163, 8, 2, 0, false},
        {2436483, true, 167, 1, 14, 0, false},
        {2437116, true, 168, 10, 11, 0, false},
        {2438373, true, 172, 3, 17, 0, false},
        {2439636, true, 175, 9, 5, 0, false},
        {2440269, true, 177, 5, 27, 0, false},
        {2441526, true, 180, 11, 8, 0, false},
        {2442789, true, 184, 4, 20, 0, false},
        {2443416, true, 186, 1, 7, 0, false},
        {2444679, true, 189, 6, 24, 0, false},
        {2445309, true, 191, 3, 14, 0, false},
        {2446572, true, 194, 9, 1, 0, false},
        {2447832, true, 198, 2, 10, 0, false},
        {2448465, true, 199, 11, 8, 0, false},
        {2449725, true, 203, 4, 18, 0, false},
        {2450979, true, 206, 9, 26, 0, false},
        {2451323, true, 207, 9, 5, 0, false},
        {2451744, true, 208, 10, 30, 0, false},
        {2452165, true, 209, 12, 26, 0, false},
        {2452578, true, 211, 2, 9, 0, false},
        {2453838, true, 214, 7, 23, 0, false},
        {2454468, true, 216, 4, 12, 0, false},
        {2455731, true, 219, 9, 30, 0, false},
        {2456994, true, 223, 3, 12, 0, false},
        {2457624, true, 224, 12, 6, 0, false},
        {2458887, true, 228, 5, 18, 0, false},
        {2460147, true, 231, 11, 3, 0, false},
        {2460780, true, 233, 7, 25, 0, false},
        {2462043, true, 237, 1, 7, 0, false},
        {2463303, true, 240, 6, 21, 0, false},
        {2463933, true, 242, 3, 11, 0, false},
        {2465193, true, 245, 8, 25, 0, false},
        {2465823, true, 247, 5, 15, 0, false},
        {2467083, true, 250, 10, 29, 0, false},
        {2468343, true, 254, 4, 8, 0, false},
        {2468973, true, 255, 13, 3, 0, true},
        {2470236, true, 259, 6, 15, 0, false},
        {2471496, true, 262, 11, 29, 0, false},
        {2472126, true, 264, 8, 18, 0, false},
        {2473377, true, 268, 1, 18, 0, false},
        {2474007, true, 269, 10, 13, 0, false},
        {2475267, true, 273, 3, 22, 0, false},
        {2476527, true, 276, 9, 6, 0, false},
        {2477160, true, 278, 5, 29, 0, false},
        {2478423, true, 281, 11, 16, 0, false},
        {2479686, true, 285, 4, 28, 0, false},
        {2480313, true, 287, 1, 15, 0, false},
        {2481576, true, 290, 7, 2, 0, false},
        {2482839, true, 293, 12, 19, 0, false},
        {2483472, true, 295, 9, 12, 0, false},
        {2484732, true, 299, 2, 21, 0, false},
        {2485365, true, 300, 11, 19, 0, false},
        {2486625, true, 304, 4, 28, 0, false},
        {2487888, true, 307, 10, 16, 0, false},
        {2494723, true, 326, 7, 1, 0, false},
        {2921873, true, 1495, 13, 2, 0, true},
        {3583163, true, 3306, 7, 18, 0, false},
        {3949153, true, 4308, 8, 5, 0, false},
        {4678466, true, 6305, 5, 19, 0, false},
        {5373481, true, 8208, 4, 7, 0, false},
        {0, true, -6504, 3, 3, 0, false},
        {2415080, true, 108, 6, 10, 0, false},
        {2451604, true, 208, 6, 10, 0, false},
        {2460676, true, 233, 4, 11, 0, false},
        {2375840, true, 1, 1, 1, 0, false},
        {2376935, true, 3, 13, 6, 0, true},
    };
    static constexpr Move moves[] = {
        {2408761, 0, 0, true, 2408742},
        {2408761, 1, -25, true, 2408061},
        {2408761, 1, -1, true, 2408731},
        {2408761, 1, 0, true, 2408761},
        {2408761, 1, 1, true, 2408791},
        {2408761, 1, 25, true, 2409462},
        {2408761, 2, -25, true, 2399630},
        {2408761, 2, -1, true, 2408396},
        {2408761, 2, 0, true, 2408761},
        {2408761, 2, 1, true, 2409127},
        {2408761, 2, 25, true, 2417892},
        {2408762, 0, 0, true, 2408742},
        {2408762, 1, -25, true, 2408062},
        {2408762, 1, -1, true, 2408732},
        {2408762, 1, 0, true, 2408762},
        {2408762, 1, 1, true, 2408792},
        {2408762, 1, 25, true, 2409463},
        {2408762, 2, -25, true, 2399631},
        {2408762, 2, -1, true, 2408397},
        {2408762, 2, 0, true, 2408762},
        {2408762, 2, 1, true, 2409128},
        {2408762, 2, 25, true, 2417893},
        {2440588, 0, 0, true, 2440578},
        {2440588, 1, -25, true, 2439888},
        {2440588, 1, -1, true, 2440558},
        {2440588, 1, 0, true, 2440588},
        {2440588, 1, 1, true, 2440618},
        {2440588, 1, 25, true, 2441289},
        {2440588, 2, -25, true, 2431457},
        {2440588, 2, -1, true, 2440223},
        {2440588, 2, 0, true, 2440588},
        {2440588, 2, 1, true, 2440953},
        {2440588, 2, 25, true, 2449718},
        {2451545, 0, 0, true, 2451535},
        {2451545, 1, -25, true, 2450844},
        {2451545, 1, -1, true, 2451515},
        {2451545, 1, 0, true, 2451545},
        {2451545, 1, 1, true, 2451575},
        {2451545, 1, 25, true, 2452245},
        {2451545, 2, -25, true, 2442414},
        {2451545, 2, -1, true, 2451179},
        {2451545, 2, 0, true, 2451545},
        {2451545, 2, 1, true, 2451910},
        {2451545, 2, 25, true, 2460676},
        {2460311, 0, 0, true, 2460301},
        {2460311, 1, -25, true, 2459610},
        {2460311, 1, -1, true, 2460281},
        {2460311, 1, 0, true, 2460311},
        {2460311, 1, 1, true, 2460341},
        {2460311, 1, 25, true, 2461011},
        {2460311, 2, -25, true, 2451179},
        {2460311, 2, -1, true, 2459945},
        {2460311, 2, 0, true, 2460311},
        {2460311, 2, 1, true, 2460676},
        {2460311, 2, 25, true, 2469442},
        {2518000, 0, 0, true, 2517979},
        {2518000, 1, -25, true, 2517300},
        {2518000, 1, -1, true, 2517970},
        {2518000, 1, 0, true, 2518000},
        {2518000, 1, 1, true, 2518030},
        {2518000, 1, 25, true, 2518701},
        {2518000, 2, -25, true, 2508869},
        {2518000, 2, -1, true, 2517635},
        {2518000, 2, 0, true, 2518000},
        {2518000, 2, 1, true, 2518365},
        {2518000, 2, 25, true, 2527131},
        {2518001, 0, 0, true, 2517979},
        {2518001, 1, -25, true, 2517301},
        {2518001, 1, -1, true, 2517971},
        {2518001, 1, 0, true, 2518001},
        {2518001, 1, 1, true, 2518031},
        {2518001, 1, 25, true, 2518702},
        {2518001, 2, -25, true, 2508870},
        {2518001, 2, -1, true, 2517636},
        {2518001, 2, 0, true, 2518001},
        {2518001, 2, 1, true, 2518366},
        {2518001, 2, 25, true, 2527132},
        {2460311, 1, -1, true, 2460281},
        {2460345, 0, 0, true, 2460331},
        {2460379, 2, 1, true, 2460744},
        {2460430, 1, 1, true, 2460460},
        {2460464, 2, 1, true, 2460829},
        {2460515, 1, 1, true, 2460545},
        {2460549, 2, -1, true, 2460183},
        {2460600, 1, -1, true, 2460575},
        {2460634, 2, -1, true, 2460269},
        {2460685, 1, -1, true, 2460655},
        {2460719, 0, 0, true, 2460696},
        {2460753, 2, 1, true, 2461118},
        {2460804, 0, 0, true, 2460786},
        {2460838, 2, 1, true, 2461203},
        {2460889, 1, 1, true, 2460919},
        {2460923, 2, -1, true, 2460558},
        {2460974, 1, 1, true, 2461004},
        {2461008, 2, -1, true, 2460643},
        {2461059, 1, -1, true, 2461029},
        {2461093, 0, 0, true, 2461091},
        {2461144, 1, -1, true, 2461114},
        {2461178, 0, 0, true, 2461151},
        {2461212, 2, 1, true, 2461577},
        {2461263, 1, 1, true, 2461293},
        {2461297, 2, 1, true, 2461662},
        {2461348, 1, 1, true, 2461378},
        {2461382, 2, -1, true, 2461017},
        {2461433, 1, -1, true, 2461403},
        {2461467, 2, -1, true, 2461102},
        {2461518, 1, -1, true, 2461488},
        {2461552, 0, 0, true, 2461546},
        {2461586, 2, 1, true, 2461952},
        {2461637, 0, 0, true, 2461636},
        {2461671, 2, 1, true, 2462036},
        {2461722, 1, 1, true, 2461752},
        {2461756, 2, 1, true, 2462121},
    };
    for (const auto &r : dates) {
        context=r.j;
        F f{12345,12,23,4,true};
        REQUIRE(p->fields_from_jdn(p,r.j,&f)==r.ok);
        REQUIRE(f.year==r.year && f.month==r.month && f.day==r.day);
        REQUIRE(f.auxiliary==r.aux && f.special==r.special);
    }
    for (const auto &r : moves) {
        context=r.j;
        I target=1234567890;
        bool ok = r.action==0 ? p->period_start(p,r.j,&target)
            : (r.action==1 ? p->add_periods : p->add_years)(p,r.j,r.amount,&target);
        REQUIRE(ok==r.ok && target==r.target);
    }
    static constexpr Label texts[] = {
        {"en_AU", 0, 5, "3 Frimaire, An -6504"},
        {"en_AU", 2415080, 5, "10 Ventôse, An CVIII"},
        {"en_AU", 2451604, 5, "10 Ventôse, An CCVIII"},
        {"en_AU", 2460676, 5, "11 Nivôse, An CCXXXIII"},
        {"en_AU", 2375840, 5, "1 Vendémiaire, An I"},
        {"en_AU", 2376935, 5, "6 Sans-culottides, An III"},
    };
    for (const auto &r : texts) {
        REQUIRE(setenv("LANGUAGE",r.language,1)==0);
        REQUIRE(label(p,r.j,r.part)==r.expected);
    }
    REQUIRE(setenv("LANGUAGE","en",1)==0);
    for (auto move : {p->add_periods,p->add_years}) {
        I answer=882;
        REQUIRE(!move(p,low,INT32_MIN,&answer) && answer==882);
        REQUIRE(!move(p,high,INT32_MAX,&answer) && answer==882);
        REQUIRE(!move(p,2451545,1,nullptr));
    }
    char mark='?';
    size_t bytes=97;
    REQUIRE(!p->format(p,2451545,Part(0),&mark,1,&bytes));
    REQUIRE(!p->format(p,2451545,Part(2),&mark,0,&bytes));
    REQUIRE(!p->format(p,2451545,Part(1),nullptr,512,&bytes));
    REQUIRE(!p->format(p,2451545,Part(6),&mark,1,&bytes));
    REQUIRE(bytes==97 && mark=='?');
    // Walk the post-epoch years even where the independent almanac ends earlier.
    I first=0;
    REQUIRE(p->period_start(p,2440588,&first));
    while (first<2473826) {
        context=first;
        I after=0,back=0;
        REQUIRE(p->add_periods(p,first,1,&after) && after>first && after-first<=31);
        REQUIRE(p->add_periods(p,after,-1,&back) && back==first);
        for (I j=first; j<after; ++j) {
            context=j;
            F f{};
            REQUIRE(p->fields_from_jdn(p,j,&f) && f.day==j-first+base);
            REQUIRE(p->period_start(p,j,&back) && back==first);
            REQUIRE(p->add_years(p,j,0,&back) && back==j);
        }
        for(int part=1;part<=5;++part) label(p,after-1,part);
        first=after;
    }
    std::puts("Matched 200 fixed cases and calendar boundary checks");
}
