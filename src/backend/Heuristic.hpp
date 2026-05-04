#ifndef TUCIL3_BACKEND_HEURISTIC_HPP
#define TUCIL3_BACKEND_HEURISTIC_HPP

#include <bits/stdc++.h>

using namespace std;

#include "Puzzle.hpp"

enum class HeuristicType {
    H1,
    H2,
    H3
};

struct HeuristicInfo {
    HeuristicType type = HeuristicType::H1;
    string code;
    string name;
    string description;
    string admissibility;
};

class Heuristic {
public:
    static long long evaluate(HeuristicType type, const Puzzle& puzzle, const State& state);
    static HeuristicInfo getInfo(HeuristicType type);
    static vector<HeuristicInfo> getAll();
};

#endif
