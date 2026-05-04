#ifndef TUCIL3_BACKEND_SOLVER_HPP
#define TUCIL3_BACKEND_SOLVER_HPP

#include <bits/stdc++.h>

using namespace std;

#include "Heuristic.hpp"
#include "Puzzle.hpp"

enum class AlgorithmType {
    UCS,
    GBFS,
    ASTAR
};

struct Step {
    char move = '?';
    State state;
    long long stepCost = 0;
};

struct Result {
    bool found = false;
    AlgorithmType algorithm = AlgorithmType::UCS;
    optional<HeuristicType> heuristicType;
    vector<Step> solutionSteps;
    long long totalCost = 0;
    long long iterations = 0;
    double executionTimeMs = 0.0;
};

class Solver {
public:
    Result solve(
        const Puzzle& puzzle,
        AlgorithmType algorithm,
        optional<HeuristicType> heuristicType = nullopt
    ) const;

private:
    long long calculatePriority(
        AlgorithmType algorithm,
        long long currentCost,
        long long heuristicCost
    ) const;
};

#endif
