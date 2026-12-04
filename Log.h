#pragma once
#include <vector>
#include "Session.h"
using namespace std;
class CTrainingLog
{
private:
    vector<SSession> mSessions;

public:
    void AddSession(SSession session);
    SSession GetSession(int i);
    vector<SSession> GetAllSessions();
    void RemoveSession(int i);
    int GetTotalSessions();
    vector<SSession> GetSessionsByArt(string art);
};
