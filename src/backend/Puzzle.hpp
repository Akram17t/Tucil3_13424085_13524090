#ifndef TUCIL3_BACKEND_PUZZLE_HPP
#define TUCIL3_BACKEND_PUZZLE_HPP

#include <bits/stdc++.h>

using namespace std;

struct Pos {
    int row = 0;
    int col = 0;
};

struct State {
    Pos actorPos;
    int nextCheckpoint = 0;
};

struct Move {
    bool valid = false;
    char direction = '?';
    State nextState;
    long long moveCost = 0;
    vector<Pos> traversedTiles;
};

class Puzzle {
public:
    Puzzle() = default;

    static Puzzle load(const string& filePath);

    bool isInside(const Pos& position) const;
    bool isGoalState(const State& state) const;
    optional<Move> simulateMove(const State& state, char direction) const;
    string render(const State& state) const;

    int rows() const;
    int cols() const;
    const vector<string>& board() const;
    const vector<vector<long long>>& costs() const;
    const Pos& startPos() const;
    const Pos& goalPos() const;
    const vector<Pos>& checkpoints() const;
    long long minWalkableCost() const;

private:
    void validate() const;

    int rowCount = 0;
    int colCount = 0;
    vector<string> boardData;
    vector<vector<long long>> costData;
    Pos startTile;
    Pos goalTile;
    vector<Pos> checkpointTiles;
    long long minCost = 0;
};

#endif
