#ifndef CODE_H
#define CODE_H

#include <string>
#include <vector>
#include <fstream>
using namespace std;

// ---------------------------
// ENUMS AND STRUCTS
// ---------------------------

enum class PlayerPosition { QB, RB, WR, TE, K, NUM_POSITIONS };

struct GameStats {
    int num_pass_attempts = 0;
    int num_pass_completions = 0;
    int num_rush_attempts = 0;
    int num_touchdowns = 0;
    int yards_passing = 0;
    int yards_rushing = 0;
};

struct Player {
    string name = "missing";
    PlayerPosition position = PlayerPosition::NUM_POSITIONS;
    string team_name = "missing";
    int jersey_number = 0;
    int rating = 0;
    GameStats game_stats;
};

struct Team {
    string name = "missing";
    vector<Player> roster;
};

struct Scoreboard {
    int homeScore = 0;
    int awayScore = 0;
};

// ---------------------------
// ENUM FOR ERRORS
// ---------------------------

enum class Error { SUCCESS, INVALID, MISSING, UNAVAILABLE, NUM_ERRORS };

// ---------------------------
// FUNCTION PROTOTYPES
// ---------------------------

void runPossession(Team* home, Team* away, Scoreboard* board);

void loadTeam(Team* team, ifstream& fin);
string chooseOpponent(const string& teamName, vector<string>& teams, int seed);
void saveGameStats(const Team* home, const Team* away);
Error playGame(vector<string>& teams);
void help();
Error displayPlayers(const string& teamName);
Error addPlayer(const string& teamName, const string& playerName, const string& playerPosition,
                int jersey, int rating);
Error processRosterCommands();

#endif
